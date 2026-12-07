#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1429714f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/audio/audio_1419a5950.h"
#include "americas/src/sub_story/game/animation/animation_141d5c310.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145246990.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1429714f0(struct s_1429714f0_0 *a1, struct s_1400f9050_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v5, v6, v7, v9, v10, v11, v17, v19;
    uint64_t v3, v13, v15;
    struct s_1429714f0_36 *v4;
    struct s_1429714f0_37 *v8;
    void *v12, *v14, *v16;
    struct s_1429714f0_35 *v18;
    uint32_t local_cc;
    uint64_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[65];
    uint128_t local_58;
    uint128_t local_48;

    sub_1400f9050(local_a8, a2);
    if (*(uint32_u *)local_a8 != 0 || *(uint32_u *)&local_a8[4] != 0 || *(uint64_u *)&local_a8[16] != 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&local_a8[8] == 0;
    }
    if (v1 != 0 && *(uint32_u *)&local_a8[24] == 0 && *(uint32_u *)&local_a8[28] == 0 && *(uint64_u *)&local_a8[32] == 0 && *(uint32_u *)&local_a8[40] == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_a8[48])) & 7) == 0 && *(uint8_t *)&local_a8[64] == 0) {
            return NULL;
        }
    }
    if (a1->f0x10c8_64 == (uint64_t)a2) {
        v2 = a1->f0x10dc_32;
    } else {
        a1->f0x10c8_64 = (uint64_t)a2;
        a1->f0x10dc_32 = 0x1ffff;
        v2 = 0x1ffff;
    }
    v3 = sub_144dc06c0(a1->f0x10e0_32);
    if ((uint32_t)v3 < *(uint32_u *)&g_147bb9714) {
        if (v2 == 0x1ffff) {
            return NULL;
        }
        v4 = *(ptr_u *)&g_14a02e2d0;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v2 ^ v6) > 0x1ffff || (v7 = v4->f0x30_32, (v6 & v7) != v7)) {
            return NULL;
        }
        return (void *)(v5 * v4->f0x8_32 + v4->f0x0_64);
    }
    if (v2 != 0x1ffff) {
        v8 = *(ptr_u *)&g_14a02e2d0;
        v9 = v2 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((v2 ^ v10) <= 0x1ffff && (v11 = v8->f0x30_32, (v10 & v11) == v11)) {
            v12 = (void *)v8->f0x0_64;
            if (v12 != NULL) {
                v13 = v9 * v8->f0x8_32;
                local_48 = *(uint128_t *)((void *)a2 + 112);
                sub_144dc3790(&local_48, &local_c8);
                v14 = v12 + v13;
                if ((uint8_t)sub_145246b30(*(uint64_u *)(v14 + 8), *(uint64_u *)(v14 + 16), &local_c8) != 0) {
                    return v14;
                }
            }
        }
    }
    a1->f0x10dc_32 = 0x1ffff;
    a1->f0x10e0_32 = *(uint32_u *)&g_14abbef40;
    local_58 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_58, local_b8);
    v15 = a1->f0x8_64;
    local_c8 = 0;
    local_cc = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = (void *)(v15 & 0xfffffffffffffff0);
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_cc = 0;
    }
    if ((uint8_t)sub_141d5c310(v16, local_b8, &local_c8, 0, &local_cc) == 0) {
        return NULL;
    }
    v14 = (void *)local_c8;
    if (v14 == NULL) {
        v17 = 0x1ffff;
    } else {
        v18 = *(ptr_u *)&g_14a02e2d0;
        v19 = (uint32_t)(((uint64_t)v14 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        v17 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
    }
    a1->f0x10dc_32 = v17;
    return v14;
}
