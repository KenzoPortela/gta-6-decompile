#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d4c8c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424fb3b0.h"

void sub_143d4c8c0(struct s_143d4c8c0_0 *a1, struct s_143d4c8c0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_64 = 24;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        a1->f0x68_32 = a2->f0x68_32;
        return;
    }
    if (v1 >= 25) {
        a1->f0x0_32 = v1;
    }
    v2 = (uint64_t)v1 << 2;
    v3 = 0;
    do {
        *(uint32_u *)((void *)a1 + v3 + 8) = *(uint32_u *)((void *)a2 + v3 + 8);
        v3 = v3 + 4;
    } while (v2 != v3);
    a1->f0x4_32 = v1;
    a1->f0x68_32 = a2->f0x68_32;
    return;
}
