#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440b55a0.h"

void *sub_1440b55a0(uint32_t a1, void *a2)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)a1 - 1;
    for (;;) {
        if ((int32_t)v1 < 0) {
            v2 = NULL;
            break;
        }
        v2 = a2 + (uint64_t)((uint32_t)v1 & 0x7fffffff) * 48;
        if ((*(uint8_t *)(v2 + 36) & 2) == 0) break;
        v1 = v1 - 1;
    }
    return v2;
}
