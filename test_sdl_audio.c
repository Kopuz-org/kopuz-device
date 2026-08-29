#include <SDL.h>
#include <stdio.h>
int main() {
    SDL_Init(SDL_INIT_AUDIO);
    int count = SDL_GetNumAudioDevices(0);
    for (int i=0; i<count; i++) printf("SDL: %s\n", SDL_GetAudioDeviceName(i, 0));
    SDL_Quit();
    return 0;
}
