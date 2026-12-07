#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1410a1c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int8_t sub_1410a1c20(struct s_1410a1c20_0 *a1, struct s_1410a1c20_1 *a2)
{
    void *v1, *v30;
    uint8_t v2, v21, v41;
    uint32_t v3, v20, v40;
    uint128_t v4, v5, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v26, v27, v28, v29, v31,
        v32, v33, v34, v35, v36, v37, v38, v39;
    struct s_1410a1c20_32 *v6;
    struct s_1410a1c20_34 *v10;
    struct s_1410a1c20_35 *v22;
    struct s_1410a1c20_36 *v23;
    struct s_1410a1c20_37 *v24;
    struct s_1410a1c20_38 *v25;
    uint8_t local_b8[32];

    v1 = (void *)a2->f0x188_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, a1)   == 0) {
        return 0;
    }
    v2 = a1->f0x155_8;
    v3 = (uint32_t)v2 & 0x1f;
    if (!(lshr32(a2->f0xf8_32, v3) & 1)) {
        return 0;
    }
    if (a2->f0x110_8 == 1) {
        if (v2 > 15) {
            return 0;
        }
        if (!(lshr32(0x80c0, v3) & 1)) {
            return 0;
        }
    }
    v4 = *(uint128_t *)((void *)a2 + 16);
    v5 = *(uint128_t *)((void *)a2 + 208);
    v6 = (struct s_1410a1c20_32 *)a1->f0x48_64;
    v7 = v_fadd32x4(v4, v5);
    v8 = v_fsub32x4(v4, v5);
    if (((v6 == NULL) | ((a1->f0x154_8 & 1) == 0)) != 0) {
        v9 = *(uint128_t *)((void *)a1 + 128);
        v10 = *(ptr_u *)(a1->f0x8_64 + 32);
        v11 = v10->f0x44_32;
        v12 = v10->f0x48_32;
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v14 = v10->f0x40_32;
        v15 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 112), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 80), v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v9)))), (uint128_t)v10->f0x14_32, 0, 1, 2, 4);
        v16 = v_fmul32x4(v15, v15);
        v17 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v8, v7), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v7, v8), v15) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        return (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v_shuffle32x4(v16, v16, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    VCALL(v6, 71)(v6, local_b8);
    v20 = movemask32x4(v_fcmp_ole32x4(v8, *(uint128_u *)&local_b8[16]) & v_fcmp_ole32x4(*(uint128_t *)local_b8, v7));
    v21 = ~(uint8_t)v20;
    if ((v21 & 7) == 0) {
        return 1;
    }
    v22 = (struct s_1410a1c20_35 *)sub_144e258f0(v6);
    if (v22 == NULL) {
        return 0;
    }
    v23 = (struct s_1410a1c20_36 *)v22->f0x170_64;
    if (v23 == NULL) {
        return 0;
    }
    v24 = (struct s_1410a1c20_37 *)v23->f0x450_64;
    if (v24 == NULL) {
        return 0;
    }
    for (;;) {
        v25 = (struct s_1410a1c20_38 *)v24->f0x100_64;
        if (v25 != NULL) {
            v26 = *(uint128_t *)((void *)v25 + 128);
            v27 = *(uint128_t *)((void *)v25 + 80);
            v28 = *(uint128_t *)((void *)v25 + 96);
            v29 = *(uint128_t *)((void *)v25 + 112);
            v30 = *(ptr_u *)(v25->f0x8_64 + 32);
            v31 = *(uint128_t *)(v30 + 32);
            v32 = *(uint128_t *)(v30 + 48);
            v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v34 = v_fmul32x4(v_fadd32x4(v32, v31), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v35 = v_fmul32x4(v_fsub32x4(v31, v32), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v36 = (uint32_t)v34;
            v37 = v_fmuladd32x4(v29, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmuladd32x4(v27, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v26))));
            v38 = (uint32_t)v35;
            v39 = v_fmuladd32x4(v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            v40 = movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v37, v39), v7) & v_fcmp_ole32x4(v8, v_fadd32x4(v37, v39)));
            v41 = ~(uint8_t)v40;
            if ((v41 & 7) == 0) break;
        }
        v24 = (struct s_1410a1c20_37 *)v24->f0x438_64;
        if (v24 == NULL) {
            return 0;
        }
    }
    return 1;
}
