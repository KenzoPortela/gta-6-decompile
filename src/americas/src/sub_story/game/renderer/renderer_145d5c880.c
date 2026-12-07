#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5c880.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"

void sub_145d5c880(struct s_14091de70_0 *a1, struct s_145d5c880_1 *a2, void *a3, struct s_145d5c880_3 *a4)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    sub_14091de70(a1, a2, a3);
    if (a2->f0x10_8 != 1) {
        return;
    }
    v1 = a2->f0xc_32;
    v2 = (v1 & 0xf) * 320 + ((uint64_t)(v1 >> 4) * 5136 + a2->f0x0_64);
    v3 = (void *)(v2 + 32);
    *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
    *(uint64_u *)v3 = 8;
    v4 = a4->f0x0_64;
    if ((((uint32_t)v4 > 8) | ((uint32_t)(v4 >> 32) == 0)) == 0) {
        if ((uint32_t)(v4 >> 32) >= 9) {
            *(uint32_u *)v3 = (uint32_t)(v4 >> 32);
        }
        memcpy(v2 + 48, (void *)a4 + 16, (uint64_t)(uint32_t)(v4 >> 32) << 5);
        v4 = a4->f0x0_64;
    }
    *(uint64_u *)v3 = v4;
    a4->f0x0_64 = 8;
    *(uint64_u *)(v2 + 304) = a4->f0x110_64;
    *(uint32_u *)(v2 + 312) = a4->f0x118_32;
    *(uint64_u *)(v2 + 316) = a4->f0x11c_64;
    *(uint64_u *)(v2 + 324) = a4->f0x124_64;
    return;
}
