#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14321d920.h"

int8_t sub_14321d920(void *a1)
{
    if (a1 != NULL) {
        if (*(uint8_t *)(a1 + 48) == 2) {
            return (uint8_t)(*(uint8_t *)(a1 + 250) - 13) < 2;
        }
    }
    return 0;
}
