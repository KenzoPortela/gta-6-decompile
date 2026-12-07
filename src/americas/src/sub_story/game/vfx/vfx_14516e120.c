#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14516e120.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/script/script_140aee420.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_14516e120(struct s_14516e120_0 *a1, uint32_t a2)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v13, v15, v16, v17, v18, v19;
    uint64_t v5, v11, v12, v14;
    uint8_t local_b8[32];
    uint8_t local_98[80];

    if (a2 != 0) {
        v1 = *(uint128_t *)((void *)a1 + 112);
        v2 = *(uint128_t *)((void *)a1 + 64);
        v3 = *(uint128_t *)((void *)a1 + 80);
        v4 = *(uint128_t *)((void *)a1 + 96);
        v5 = *(uint64_u *)(a1->f0x0_64 + 560);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        if (__builtin_expect(!!(v5 != (uint64_t)class_1462e6510__vf70), 0)) {
            ((fn_t)v5)(a1, local_b8);
        } else {
            class_1462e6510__vf70((struct class_1462e6510 *)a1, local_b8);
        }
        v7 = 0;
        v8 = v_shuffle32x4(v2, v4, 2, 6, 3, 7);
        v9 = v_shuffle32x4(v2, v4, 0, 4, 1, 5);
        v10 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v1);
        v11 = (uint64_t)local_98;
        v12 = a2;
    } else {
        v13 = *(uint128_t *)((void *)a1 + 112);
        v2 = *(uint128_t *)((void *)a1 + 64);
        v3 = *(uint128_t *)((void *)a1 + 80);
        v4 = *(uint128_t *)((void *)a1 + 96);
        v14 = *(uint64_u *)(a1->f0x0_64 + 560);
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        if (v14 != (uint64_t)class_1462e6510__vf70) {
            ((fn_t)v14)(a1, local_b8);
        } else {
            class_1462e6510__vf70((struct class_1462e6510 *)a1, local_b8);
        }
        v7 = 0;
        v8 = v_shuffle32x4(v2, v4, 2, 6, 3, 7);
        v9 = v_shuffle32x4(v2, v4, 0, 4, 1, 5);
        v10 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v13);
        v11 = (uint64_t)local_98;
        v12 = 0;
    }
    v16 = v_shuffle32x4(v3, v7, 0, 4, 1, 5);
    v17 = (uint32_t)v10;
    v18 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v_shuffle32x4(v3, v7, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v9, v16, 2, 6, 3, 7), v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v9, v16, 0, 4, 1, 5)))));
    v19 = v_fsub32x4(*(uint128_t *)&local_b8[16], v18);
    *(uint128_t *)v11 = v_fsub32x4(*(uint128_t *)local_b8, v18);
    *(uint128_t *)(v11 + 16) = v19;
    *(uint128_t *)(v11 + 32) = v2;
    *(uint128_t *)(v11 + 48) = v3;
    *(uint128_t *)(v11 + 64) = v4;
    sub_14516e2d0(v11, v12);
    return;
}

int8_t sub_14516e2d0(struct s_14516e2d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v8, v9;
    uint32_t v3, v7, v10, v11;
    uint128_t v4;
    bool v12;
    void *v13, *v14;
    v256_t v15;
    uint8_t local_38[48];

    v2 = (int64_t)*(int32_u *)&g_14a210d10 << 4;
    v1 = a1->f0x0_64;
    v3 = a1->f0x8_32;
    v4 = *(uint128_t *)((void *)a1 + 16);
    *(v256_u *)&local_38[16] = *(v256_u *)((void *)a1 + 48);
    v5 = v2 + (uint64_t)g_1484ce140;
    *(v256_u *)local_38 = *(v256_u *)((void *)a1 + 32);
    v6 = v2 + (uint64_t)g_1484ce144;
    v7 = *(uint32_u *)v5;
    v8 = *(uint32_u *)v6;
    for (;;) {
        if ((uint32_t)v8 == v7) {
            v9 = v7;
            v10 = v7;
            break;
        }
        v11 = atomic_cas32(v6, (uint32_t)v8, (uint32_t)(v8 + 1));
        v12 = (uint32_t)v8 == v11;
        v9 = v12 ? v8 : (uint64_t)v11;
        if ((uint32_t)v8 == v11) {
            v13 = *(ptr_u *)(g_1484ce148 + v2);
            if (v13 == NULL) {
                v10 = v7;
                break;
            }
            v14 = v13 + (uint64_t)(uint32_t)v9 * 80;
            *(uint32_u *)(v14 + 8) = v3;
            *(uint64_u *)v14 = v1;
            *(uint32_u *)(v14 + 12) = a2;
            *(uint128_t *)(v14 + 16) = v4;
            v15 = *(v256_u *)local_38;
            *(v256_u *)(v14 + 48) = *(v256_u *)&local_38[16];
            *(v256_u *)(v14 + 32) = v15;
            v10 = *(uint32_u *)v5;
            break;
        }
        v8 = v9;
    }
    return (uint32_t)v9 != v10;
}
