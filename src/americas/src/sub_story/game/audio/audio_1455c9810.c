#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455c9810.h"

void sub_1455c9810(void *a1)
{
    void *v1;

    v1 = a1 + 176;
    if (*(uint8_t *)v1 == 0 && *(uint8_t *)(a1 + 180) == 0 && *(uint8_t *)(a1 + 190) != 0) {
        *(uint8_t *)(a1 + 185) = 1;
        return;
    }
    *(uint8_t *)v1 = 0;
    *(uint8_t *)(a1 + 180) = 0;
    *(uint8_t *)(a1 + 182) = 0;
    *(uint8_t *)(a1 + 185) = 0;
    return;
}
