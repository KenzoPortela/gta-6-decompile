#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fbf4a0.h"
#include "americas/src/sub_story/game/peds/peds_1407ba920.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/system/system_144fbedc0.h"

void sub_144fbf4a0(struct class_1466d1f30 *a1, struct s_144fbf4a0_1 *a2, struct s_144fbf4a0_2 *a3, struct s_144fbf4a0_3 *a4)
{
    uint128_t v1, v4, v5, v7, v8, v9, v13, v14, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v62;
    void *v2, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v35,
        *v36, *v37, *v38, *v39, *v40, *v41, *v43, *v44, *v45, *v46, *v61;
    uint32_t v3, v6, v10, v11, v12, v59;
    uint8_t v22, v25, v33, v34, v42, v60;
    struct s_144fbf4a0_1 *v23, *v24;
    struct s_144fbf4a0_32 *v58;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(uint128_t *)((void *)a2 + 736);
    v2 = (void *)a4 + 80;
    *(uint128_t *)v2 = v1;
    if ((a3->f0x74_8 & 2) != 0) {
        v1 = 0;
    }
    *(uint128_t *)v2 = v1;
    local_a8 = 0;
    local_b8 = 0;
    a4->f0x71_8 = 0;
    v3 = a1->f0x48_32;
    if (v3 != 0) {
        if (v3 != 2) {
            if (v3 != 1) {
                v4 = 0;
                v5 = 0;
                v6 = 0x3f800000;
                v7 = 0x3f800000;
                v8 = u128(0x3f800000, 0x0);
                v9 = 0x3f80000000000000;
                v10 = 0x3f800000;
                v11 = 0x3f800000;
                v12 = 0;
                v13 = 0;
                v14 = 0;
            } else {
                v15 = (void *)a3 + 552;
                v16 = (void *)a3 + 556;
                v17 = (void *)a3 + 560;
                v18 = (void *)a3 + 80;
                v19 = (void *)a3 + 64;
                v20 = (void *)a3 + 48;
                v21 = (void *)a3 + 32;
                v22 = a3->f0x75_8;
                v6 = a3->f0x200_32;
                v10 = a3->f0x214_32;
                v13 = *(uint128_u *)((void *)a3 + 536);
                v14 = *(uint128_u *)((void *)a3 + 516);
                v11 = *(uint32_u *)v15;
                v12 = *(uint32_u *)v16;
                v4 = *(uint128_t *)v17;
                v5 = *(uint128_t *)v18;
                v8 = *(uint128_t *)v19;
                v9 = *(uint128_t *)v20;
                v7 = *(uint128_t *)v21;
                a4->f0x71_8 = v22 & 1;
            }
        } else {
            v23 = (struct s_144fbf4a0_1 *)sub_144e40400(a2->f0x3c4_32);
            v24 = v23 == NULL ? a2 : v23;
            v25 = v24->f0x3c0_8;
            v26 = (void *)v24 + 568;
            v27 = (void *)v24 + 572;
            v28 = (void *)v24 + 576;
            v29 = (void *)v24 + 640;
            v30 = (void *)v24 + 624;
            v31 = (void *)v24 + 608;
            v32 = (void *)v24 + 592;
            v6 = v24->f0x210_32;
            v10 = v24->f0x224_32;
            v13 = *(uint128_u *)((void *)v24 + 552);
            v14 = *(uint128_u *)((void *)v24 + 532);
            v33 = v25 >> 4;
            v11 = *(uint32_u *)v26;
            v12 = *(uint32_u *)v27;
            v4 = *(uint128_t *)v28;
            v5 = *(uint128_t *)v29;
            v8 = *(uint128_t *)v30;
            v9 = *(uint128_t *)v31;
            v7 = *(uint128_t *)v32;
            a4->f0x71_8 = v33 & 1;
        }
    } else {
        v34 = a2->f0x3c0_8;
        v35 = (void *)a2 + 568;
        v36 = (void *)a2 + 572;
        v37 = (void *)a2 + 576;
        v38 = (void *)a2 + 640;
        v39 = (void *)a2 + 624;
        v40 = (void *)a2 + 608;
        v41 = (void *)a2 + 592;
        v6 = a2->f0x210_32;
        v10 = a2->f0x224_32;
        v13 = *(uint128_u *)((void *)a2 + 552);
        v14 = *(uint128_u *)((void *)a2 + 532);
        v42 = v34 >> 4;
        v11 = *(uint32_u *)v35;
        v12 = *(uint32_u *)v36;
        v4 = *(uint128_t *)v37;
        v5 = *(uint128_t *)v38;
        v8 = *(uint128_t *)v39;
        v9 = *(uint128_t *)v40;
        v7 = *(uint128_t *)v41;
        a4->f0x71_8 = v42 & 1;
    }
    v43 = (void *)a4 + 64;
    *(uint128_t *)v43 = 0;
    if (a1->f0x4c_32 - 1 <= 1) {
        *(uint128_t *)v43 = v_fsub32x4(v4, v5);
    }
    *(uint64_u *)a4 = 0x3f800000;
    *(uint64_u *)((void *)a4 + 8) = 0;
    v44 = (void *)a4 + 16;
    *(uint64_u *)v44 = 0x3f80000000000000;
    *(uint64_u *)(v44 + 8) = 0;
    v45 = (void *)a4 + 32;
    *(uint64_u *)v45 = 0;
    *(uint64_u *)(v45 + 8) = 0x3f800000;
    v46 = (void *)a4 + 48;
    *(uint128_t *)v46 = 0;
    if ((a1->f0x4c_32 & 0xfffffffe) == 2 || a1->f0x50_32 == 1) {
        a4->f0x0_32 = v6;
        v47 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
        v48 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
        v49 = (uint32_t)v5;
        v50 = (uint32_t)v9;
        *(uint128_u *)((void *)a4 + 4) = v14;
        a4->f0x14_32 = v10;
        v51 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v47, v48, 2, 6, 3, 7), v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v48, 0, 4, 1, 5), v_shuffle32x4(v49, v49, 0, 0, 0, 0)))));
        v52 = (uint32_t)v8;
        *(uint128_u *)((void *)a4 + 24) = v13;
        a4->f0x28_32 = v11;
        a4->f0x2c_32 = v12;
        v53 = (uint32_t)v7;
        v54 = *(uint128_t *)a4;
        v55 = *(uint128_t *)v44;
        v56 = *(uint128_t *)v45;
        v57 = (uint32_t)v51;
        *(uint128_t *)a4 = v_fmuladd32x4(v56, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v54)));
        *(uint128_t *)v44 = v_fmuladd32x4(v56, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v55, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v54)));
        *(uint128_t *)v45 = v_fmuladd32x4(v56, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmul32x4(v54, v_shuffle32x4(v7, v7, 2, 2, 6, 6))));
        *(uint128_t *)v46 = v_fmuladd32x4(v56, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmuladd32x4(v54, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v4)));
    }
    v58 = (struct s_144fbf4a0_32 *)a3->f0x90_64;
    v59 = v58->f0x180_64;
    if ((v59 & 0x8000000) == 0) {
        v60 = 0;
    } else {
        v61 = (void *)v58->f0x188_64;
        v60 = *(uint64_u *)(v61 + ((uint64_t)popcnt32(v59 & 0x7ffffff) << 3)) != 0;
    }
    a4->f0x70_8 = v60;
    v62 = a1->f0x58_64;
    *(uint128_t *)((void *)a4 + 96) = v_shuffle32x4(v62, v62, 0, 0, 5, 4);
    return;
}
