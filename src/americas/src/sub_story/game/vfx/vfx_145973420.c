#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145973420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/audio/audio_141354aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86e30.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145973420(void)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5, v7;
    struct s_14236ed60_0 *v6;

    v1 = *(uint32_u *)&g_148562594;
    if (v1 <= 2) {
        if (*(uint32_u *)&g_148562590 > 2) {
            v2 = v1;
        } else {
            sub_145973580();
            v3 = *(uint32_u *)&g_148562594;
            if (v3 == 3) {
                *(uint32_u *)&g_148562594 = 3;
                return;
            }
            v2 = v3;
        }
        v4 = *(ptr_u *)&g_148562598;
        v5 = (uint64_t)v2 * 680;
        for (;;) {
            if (v4 != NULL) {
                sub_1459734d0(v4 + v5);
            }
            if (v5 == 1360) {
                *(uint32_u *)&g_148562594 = 3;
                return;
            }
            v5 = v5 + 680;
        }
    }
    if (v1 != 3) {
        v6 = (struct s_14236ed60_0 *)(*(uint64_u *)&g_148562598 + 2056);
        v7 = (uint64_t)v1 * 680 - 2040;
        do {
            sub_14236ed60(v6);
            v6 = (void *)v6 + 680;
            v7 = v7 - 680;
        } while (v7 != 0);
    }
    *(uint32_u *)&g_148562594 = 3;
    return;
}

struct s_1459734d0_0 *sub_1459734d0(struct s_1459734d0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_141c86e30((void *)a1 + 16);
    *(v256_u *)((void *)a1 + 104) = v256(0, 0, 0, 0);
    a1->f0x88_64 = 0xffffffffffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        memset((void *)a1 + 144, 0, 512);
    }
    a1->f0x290_64 = 0x7f7fffff;
    a1->f0x298_8 = a1->f0x298_8 & 0xfe;
    a1->f0x2a0_8 = 0;
    return a1;
}

void sub_145973580(void)
{
    uint64_t v1, v4, v6, v7, v12;
    uint32_t v2;
    void *v3, *v5, *v8, *v9, *v10;
    struct s_14236ed60_0 *v11;

    v1 = sub_144d9c140(8, 2040);
    v2 = *(uint32_u *)&g_148562594;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_148562598;
        v4 = (uint64_t)v2 * 680;
        v5 = v3 + 668;
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v7 = 0;
        do {
            v8 = (void *)(v1 + v7);
            if (v8 == NULL) goto continue_b10;
            v9 = v5 + v7;
            memcpy(v8, v9 - 668, 144);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = v8 + 144;
            if (*(uint64_u *)v6 == 0) {
                memset(v10, 0, 512);
            }
            memcpy(v10, v9 - 524, 512);
            *(uint64_u *)(v8 + 656) = *(uint64_u *)(v9 - 12);
            *(uint8_t *)(v8 + 664) = *(uint8_t *)(v9 - 4);
            *(uint32_u *)(v8 + 668) = *(uint32_u *)v9;
            *(uint8_t *)(v8 + 672) = *(uint8_t *)(v9 + 4);
        continue_b10:
            v7 = v7 + 680;
        } while (v4 != v7);
        v11 = v3 + 16;
        do {
            sub_14236ed60(v11);
            v11 = (void *)v11 + 680;
            v4 = v4 - 680;
        } while (v4 != 0);
    }
    v12 = *(uint64_u *)&g_148562598;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&g_148562598 = v1;
    *(uint32_u *)&g_148562590 = 3;
    return;
}
