#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14486fa90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

void sub_14486fa90(struct s_14486fa90_0 *a1, uint64_t a2)
{
    struct s_14486fa90_32 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4, v7;
    void *v6, *v8;
    uint8_t local_28[16];

    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14ab7f648;
        v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        a1->f0xd8_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        ((void (*)(FD_ANYARGS))sub_144f92060)(a2, local_28, __noarg);
        v3 = *(uint32_u *)&local_28[8];
        v4 = *(uint128_t *)local_28;
        a1->f0x44_64 = v4;
        a1->f0x4c_32 = v3;
        v5 = a1->f0x64_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x68_64;
            v7 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            for (;;) {
                v8 = v6 + ((uint32_t)((uint64_t)(uint8_t)(v7 - 1) * 3) << 4);
                *(uint64_u *)(v8 + 20) = v4;
                *(uint32_u *)(v8 + 28) = v3;
                if (v5 > (uint8_t)v7) {
                    v7 = (uint64_t)(uint8_t)v7 + 1;
                } else {
                    break;
                }
            }
        }
    }
    return;
}
