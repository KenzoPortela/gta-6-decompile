#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142d46200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/network/network_141a978c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b77260.h"
#include "americas/src/sub_story/game/animation/animation_141db2ae0.h"
#include "americas/src/sub_story/game/animation/animation_145baa440.h"
#include "americas/src/sub_story/game/animation/animation_145baa4c0.h"

void sub_142d46200(uint64_t a1, uint32_t a2)
{
    struct s_142d46200_32 *v1;
    uint32_t v2, v5, v11, v12, v13;
    void *v3;
    int64_t v4;
    struct s_142d46200_33 *v6;
    uint64_t v7, v8, v9, v10;
    uint8_t local_2a1;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint8_t local_288[272];
    uint8_t local_178[16];
    uint8_t local_168[272];
    uint8_t local_58[24];

    if (*(uint8_t *)(a1 + 472) != 0) {
        return;
    }
    if (*(uint16_u *)(a1 + 488) == 0) {
        return;
    }
    v1 = *(ptr_u *)(a1 + 480);
    local_290 = (uint64_t)local_58;
    v2 = v1->f0x0_32;
    v3 = (void *)v1 + 16;
    sub_145baa4c0(local_288, v3);
    local_298 = (uint64_t)local_178;
    sub_145baa440(local_178, (void *)v1 + 288);
    v4 = v1->f0x270_32;
    v5 = v1->f0x274_32;
    local_2a1 = a2;
    sub_141a978c0(a1, 0, 0, a2, 0);
    local_2a0 = a1;
    sub_142d46430(a1);
    if (__builtin_expect(!!(v2 != 0x82cd457e), 0)) {
        if (v2 != 0) {
            sub_145baa4c0(local_168, local_288);
            sub_145baa440(local_290, local_298);
            sub_141db2ae0(local_2a0, v2, local_168, v4, 0, v5, local_2a1);
            a1 = (uint64_t)local_168;
        }
    }
    sub_141b77260(local_288);
    v6 = (struct s_142d46200_33 *)local_2a0;
    v7 = (a1 & 0xffffffffffffff00) | local_2a1;
    if (v6->f0x1e8_16 < 2) {
        return;
    }
    v8 = 1284;
    v9 = 1;
    do {
        v10 = v6->f0x1e0_64 + v8;
        v11 = *(uint32_u *)(v10 - 628);
        sub_145baa4c0(local_288, v10 - 612);
        sub_145baa440(local_298, v10 - 340);
        v12 = *(uint32_u *)(v10 - 4);
        v13 = *(uint32_u *)v10;
        sub_141a978c0(v6, 0, (uint32_t)v9, (uint32_t)v7, 0);
        if (v11 != 0x82cd457e && v11 != 0) {
            sub_145baa4c0(local_168, local_288);
            sub_145baa440(local_290, local_298);
            sub_141db2ae0(local_2a0, v11, local_168, v12, (uint32_t)v9, v13, local_2a1);
            v7 = (uint64_t)local_168;
        }
        sub_141b77260(local_288);
        v6 = (struct s_142d46200_33 *)local_2a0;
        v9 = v9 + 1;
        v8 = v8 + 656;
        v7 = (v7 & 0xffffffffffffff00) | local_2a1;
    } while (v9 < v6->f0x1e8_16);
    return;
}

void sub_142d46430(struct s_142d46430_0 *a1)
{
    uint64_t v1, v2, v3, v4, v9, v14, v15, v20;
    void *v5, *v10;
    struct s_142d46430_32 *v6;
    uint32_t v7, v8, v11, v12, v13, v16, v17, v18, v19, v21, v23;
    struct s_142d46430_33 *v22;

    v1 = 0;
    v2 = 40;
    v3 = 1;
    do {
        v4 = a1->f0x28_16;
        v5 = (void *)a1->f0x20_64;
        if (v1 >= v4) {
            v6 = *(ptr_u *)&g_14abb6918;
        } else {
            v6 = *(ptr_u *)&g_14abb6918;
            v7 = *(uint32_u *)(v5 + v1 * 24 + 16);
            if (v7 != 0x1ffff) {
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
                if ((~v8 & v6->f0x30_32) == 0) {
                    if ((v8 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                        if (v6->f0x0_64 != 0) goto continue_b20;
                    }
                }
            }
        }
        v9 = v3;
        v10 = v5 + v2;
        for (;;) {
            if (v9 == 8) break;
            if (v9 < v4) {
                v11 = *(uint32_u *)v10;
                if (v11 != 0x1ffff) {
                    v12 = v11 & 0x1ffff;
                    v13 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v12 << 2));
                    if (__builtin_expect(!!((~v13 & v6->f0x30_32) == 0 && (v13 & 0x7fe0000) == (v11 & 0xfffe0000)), 1)) {
                        v14 = v12 * v6->f0x8_32 + v6->f0x0_64;
                        goto continue_b16;
                    }
                }
            }
            v14 = 0;
        continue_b16:
            if (v14 != 0) {
                v15 = (uint64_t)v5 + v1 * 24 + 16;
                v16 = *(uint32_u *)v15;
                if (__builtin_expect(!!(v16 != 0x1ffff), 0)) {
                    v17 = v16 & 0x1ffff;
                    v18 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v17 << 2));
                    if ((~v18 & v6->f0x30_32) == 0 && (v18 & 0x7fe0000) == (v16 & 0xfffe0000) && v17 * v6->f0x8_32 + v6->f0x0_64 == v14) goto L_b19;
                }
                v19 = (uint32_t)((v14 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
                *(uint32_u *)v15 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
                v5 = (void *)a1->f0x20_64;
            L_b19:
                v20 = (uint64_t)v5 + (uint64_t)(uint32_t)v9 * 24 + 16;
                v21 = *(uint32_u *)v20;
                if (v21 == 0x1ffff) break;
                v22 = *(ptr_u *)&g_14abb6918;
                v23 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)(v21 & 0x1ffff) << 2));
                if ((~v23 & v22->f0x30_32) != 0 || (v23 & 0x7fe0000) != (v21 & 0xfffe0000) || v22->f0x0_64 == 0) break;
                *(uint32_u *)v20 = 0x1ffff;
                break;
            }
            v9 = v9 + 1;
            v10 = v10 + 24;
        }
    continue_b20:
        v1 = v1 + 1;
        v2 = v2 + 24;
        v3 = v3 + 1;
    } while (v1 != 7);
    return;
}
