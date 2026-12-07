#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424179a0.h"

void *sub_1424179a0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 == 0x2a13389) {
        v1 = 12;
    } else {
        if (a2 == 0x12ad1697) {
            v1 = 4;
            v2 = 12;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (a2 != 0x2794fc23) {
            return NULL;
        }
        v1 = 8;
    }
    v2 = 9;
    *(uint32_u *)a3 = v2;
    return a1 + v1;
}
