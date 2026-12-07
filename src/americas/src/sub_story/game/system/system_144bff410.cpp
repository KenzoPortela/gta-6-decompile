#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144bff410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/network/network_145efb3e0.h"

uint64_t sub_144bff410(uint64_t a1, struct s_144bff410_1 *a2, void *a3, uint32_t a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint8_t local_c0[16];
    uint128_t local_a8;
    uint8_t local_98[48];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_c0))->ctor(a1);
    v1 = sub_144da3550(*(uint64_u *)&local_c0[8]);
    if ((uint8_t)v1 != 0) {
        sub_1406dd980(((struct class_14670d520 *)(local_c0)), ((struct s_140006c10_32 *)(local_98)));
        v2 = *(uint128_t *)local_98;
        v3 = *(uint32_u *)&local_98[12];
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = *(uint128_t *)&local_98[32];
        v6 = *(uint128_t *)&local_98[16];
        v7 = v_fadd32x4(v2, v2);
        v8 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v4));
        v13 = v_fmuladd32x4(v_fneg32x4(v4), v11, v_fmul32x4(v8, v7));
        v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v15 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3), v5);
        v16 = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v5);
        v17 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v5);
        v18 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v17, 0, 5, 2, 3);
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v20 = v_shuffle32x4(v18, v18, 1, 2, 4, 4);
        v21 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v6);
        a2->f0x0_64 = v21;
        a2->f0x8_32 = (uint32_t)(v21 >> 64);
        v22 = v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 6), v_shuffle32x4(v22, v22, 1, 2, 4, 5));
        v24 = v_fadd32x4(v23, v_shuffle32x4(v22, v22, 0, 1, 6, 4));
        v25 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v22, v23), v24, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v26 = rsqrtps(v25);
        v27 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
        v28 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
        v29 = v_shuffle32x4(v_shuffle32x4(v16, v17, 4, 5, 2, 3), v15, 2, 0, 5, 4);
        v30 = (uint32_t)v15;
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = v_fadd32x4(v20, v29);
        v33 = v_fsub32x4(v29, v20);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v35 = v_shuffle32x4(v32, v33, 1, 0, 4, 6);
        v36 = v_shuffle32x4(v32, v33, 0, 5, 2, 3);
        v37 = (uint32_t)v34;
        v38 = (uint32_t)v_fcmp_olt32x4(0, v24);
        local_a8 = v_select32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v_shuffle32x4(v33, v25, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v31, v28) & v_fcmp_olt32x4(v27, v28), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_shuffle32x4(v35, v25, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v31, v27), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v36, v36, 1, 2), v25, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v32, v35, 0, 2, 4, 6), v25, 4, 1, 2, 3), v_shuffle32x4(v37, v37, 0, 0, 0, 0)))));
        v1 = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_145efb3e0)(&local_a8, a4,   &v39)).reg[0]);
        *(uint128_t *)a3 = v39;
    }
    return v1;
}

uint64_t sub_144bff680(void *a1)
{
    struct s_144bff680_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144bff680_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_144bff680_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144bff680_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_144bff680_32 *)(*(ptr_u *)a1));
            v3 = (struct s_144bff680_33 *)local_8;
        }
    }
    return sub_144bff410(v3->f0x10_64, ((struct s_14001b020_1 *)(v1->f0x8_64)), ((void *)(v1->f0x10_64)), v1->f0x18_32);
}
