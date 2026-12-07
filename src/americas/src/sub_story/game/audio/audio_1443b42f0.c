#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b42f0.h"

void *sub_1443b42f0(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    v1 = a2;
    while (*(uint32_u *)a3 != a1) {
        if (v1 == 1) {
            a3 = NULL;
            break;
        }
        a3 = a3 + 16;
        v1 = v1 - 1;
    }
    return a3;
}
