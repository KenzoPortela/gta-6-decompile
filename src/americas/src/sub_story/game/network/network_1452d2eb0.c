#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d2eb0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_145049390.h"
#include "americas/src/sub_story/game/network/network_1452d3170.h"

void sub_1452d2eb0(void)
{
    struct s_1452d2eb0_32 *v1;
    uint32_t v2, v5, v6, v9, v17, v18, v24, v26, v27, v28, v29;
    uint64_t v3, v8, v10;
    void *v4, *v7, *v11, *v22, *v25;
    uint128_t v12, v13, v14, v15, v16, v19, v20;
    bool v21;
    uint8_t v23;

    v1 = *(ptr_u *)&g_1484055b0;
    *(uint32_u *)&g_1484055cc = 0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    v7 = *(ptr_u *)&g_1484055d0;
    v8 = *(uint64_u *)&g_14a94d9f0;
    v9 = v2;
    v10 = 0;
    do {
        v11 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        v12 = *(uint128_t *)v11;
        v13 = *(uint128_t *)(v11 + 32);
        v14 = *(uint32_u *)(v11 + 28);
        v15 = *(uint128_t *)(v11 + 16);
        v16 = *(uint128_t *)(v11 + 48);
        v17 = *(uint32_u *)(v11 + 56);
        v18 = *(uint32_u *)(v11 + 52);
        v19 = v_shuffle32x4(v13, v12, 3, 0, 7, 4);
        v20 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v_shuffle32x4(v19, v19, 2, 0, 6, 7), v_shuffle32x4(v14, v14, 0, 0, 0, 0), 0, 4, 1, 5));
        v21 = (uint32_t)sub_1452d3170(sub_144e3bfa0(v8), v16, v18, v17, f32_max_x86(f32_max_x86(as_f32((uint32_t)v20), as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v20, v20, 2, 2, 6, 6))), 0) == 0;
        *(uint8_t *)(v11 + 77) = v21;
        v22 = v11 + 76;
        v23 = *(uint8_t *)v22;
        if (__builtin_expect(!!(v23 != 0), 0)) {
            *(uint8_t *)v22 = v23 - 1;
        }
        if (!v21) {
            v24 = v10 + 1;
            *(uint32_u *)&g_1484055cc = v24;
            v25 = v7 + (uint64_t)(uint32_t)v10 * 96;
            *(uint128_t *)v25 = v_shuffle32x4(v12, 0, 0, 1, 2, 7);
            *(uint128_t *)(v25 + 16) = v_shuffle32x4(v15, 0, 0, 1, 2, 7);
            *(uint128_t *)(v25 + 32) = v_shuffle32x4(v13, 0, 0, 1, 2, 7);
            *(uint128_t *)(v25 + 48) = v16;
            *(uint128_t *)(v25 + 64) = v20;
            *(uint32_u *)(v25 + 80) = (uint32_t)sub_145049590(v11);
            *(uint32_u *)(v25 + 84) = *(uint32_u *)(v11 + 72);
            v9 = v1->f0xc_32;
            v8 = *(uint64_u *)&g_14a94d9f0;
            v10 = v24;
        }
        v26 = v3 + 1;
        v27 = v9 > v26 ? v9 : v26;
        v28 = v27 - 1;
        for (;;) {
            if (__builtin_expect(!!(v28 == (uint32_t)v3), 0)) {
                v3 = v27;
                break;
            }
            v29 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v29 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v29;
                break;
            }
            v3 = v29;
        }
    } while ((uint32_t)v3 != v2);
    return;
}
