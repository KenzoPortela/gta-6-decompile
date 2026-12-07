#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c581a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/vfx/vfx_142516c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141c581a0(struct s_141c581a0_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1, v5, v6, v13, v16, v17, v18;
    void *v2, *v15;
    int64_t v3;
    uint32_t v4, v14, v20;
    v256_t v7, v8, v9, v10, v11, v12;
    uint128_t v19;
    uint8_t local_60[17];
    uint8_t local_48[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return sub_142518fe0(a1, 0, a2);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = a3;
    if (*(uint64_u *)(v2 + (v3 << 3)) == 0) {
        return sub_142518fe0(a1, 0, a2);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v3 + 5136) & 1) != 0) {
        return sub_142518fe0(a1, 0, a2);
    }
    v4 = atomic_add32((uint64_t)&g_1476462c0, 1);
    if (v4 <= 7) {
        v5 = (uint64_t)v4 * 320;
        v6 = v5 + (uint64_t)g_1476458c0;
        *(v256_u *)v6 = *(v256_u *)a1;
        if (v6 == (uint64_t)a1) {
            v7 = *(v256_u *)((void *)a1 + 56);
            *(v256_u *)(g_147645910 + v5) = *(v256_u *)((void *)a1 + 80);
            *(v256_u *)(g_1476458f8 + v5) = v7;
            v8 = *(v256_u *)((void *)a1 + 120);
            v9 = *(v256_u *)((void *)a1 + 164);
            *(v256_u *)(g_147645958 + v5) = *(v256_u *)((void *)a1 + 152);
            *(v256_u *)(g_147645938 + v5) = v8;
            *(v256_u *)(g_147645964 + v5) = v9;
        } else {
            sub_145302dc0((void *)&g_1476458e0 + v5, a1->f0x20_64);
            sub_145302dc0((void *)&g_1476458e8 + v5, a1->f0x28_64);
            sub_145302dc0((void *)&g_1476458f0 + v5, a1->f0x30_64);
            v10 = *(v256_u *)((void *)a1 + 56);
            *(v256_u *)(g_147645910 + v5) = *(v256_u *)((void *)a1 + 80);
            *(v256_u *)(g_1476458f8 + v5) = v10;
            sub_145302dc0((void *)&g_147645930 + v5, a1->f0x70_64);
            v11 = *(v256_u *)((void *)a1 + 120);
            v12 = *(v256_u *)((void *)a1 + 152);
            *(v256_u *)(g_147645964 + v5) = *(v256_u *)((void *)a1 + 164);
            *(v256_u *)(g_147645958 + v5) = v12;
            *(v256_u *)(g_147645938 + v5) = v11;
            v13 = v5 + (uint64_t)g_147645988;
            *(uint32_u *)v13 = 0;
            v14 = a1->f0xc8_32;
            if (v14 != 0) {
                v15 = (void *)a1 + 204;
                v16 = (uint64_t)v14 << 3;
                v17 = v5 + (uint64_t)g_147645984;
                if (*(uint32_u *)v17 < v14) {
                    *(uint32_u *)v17 = v14;
                }
                memcpy((void *)&g_14764598c + v5, v15, v16);
                *(uint32_u *)v13 = v14;
            }
        }
        v18 = a1->f0x10c_64;
        *(uint64_u *)(g_1476459d1 + v5) = a1->f0x111_64;
        *(uint64_u *)(g_1476459cc + v5) = v18;
        *(uint64_u *)(g_1476459e0 + v5) = a1->f0x120_64;
        *(uint8_t *)(g_1476459e8 + v5) = a1->f0x128_8;
        *(uint32_u *)(g_1476459ea + v5) = a1->f0x12a_32;
        *(uint16_u *)(g_1476459ee + v5) = a1->f0x12e_16;
        v19 = *(uint128_t *)((void *)a1 + 304);
        *(uint64_u *)local_60 = v6;
        *(uint64_u *)&local_60[8] = 0;
        *(uint8_t *)&local_60[16] = a2;
        *(ptr_u *)local_48 = local_60;
        *(ptr_u *)&local_48[8] = (void *)sub_142518fb0;
        *(ptr_u *)&local_48[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        *(uint128_t *)(g_1476459f0 + v5) = v19;
        return sub_1402e5b80(a3, local_48);
    }
    v20 = atomic_add32((uint64_t)&g_1476462c0, 0xffffffff);
    return sub_142518fe0(a1, 0, a2);
}
