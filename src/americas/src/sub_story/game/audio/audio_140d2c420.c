#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d2c420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/peds/peds_1409c5710.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/system/system_140b22650.h"
#include "americas/src/sub_story/game/system/system_140b22f70.h"
#include "americas/src/sub_story/game/audio/audio_141561490.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/peds/peds_14531ecd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453d8fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454baae0.h"

void sub_140d2c420(struct s_140d2c420_0 *a1, struct s_140d2c420_1 *a2, void *a3, struct s_140d2cc60_2 *a4)
{
    struct s_140d2c420_32 *v1;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;
    struct s_144ee2e80_0 *v3;
    struct s_140d2c420_33 *v4;
    uint32_t v29, v55;
    struct s_140d2c420_34 *v30;
    uint8_t local_e8[32];
    uint64_t local_c0;
    uint8_t local_b8[32];

    v1 = (struct s_140d2c420_32 *)a1->f0x40_64;
    if ((v1->f0x64c_8 & 1) != 0) {
        v2 = 0x447a0000;
    } else {
        v2 = sub_145027180(v1);
    }
    local_c0 = 0;
    v3 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v4 = (struct s_140d2c420_33 *)sub_144ee2e80(v3, a1->f0x18_64, 2);
    v5 = *(uint128_t *)((void *)a2 + 5824);
    if ((v_fcmp_uge32x4(0, v5) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(v256_u *)local_e8 = *(v256_u *)a3;
        if (__builtin_expect(!!((a1->f0x5fc_8 & 0x20) != 0), 0)) {
            sub_144f64ac0(a2->f0x17c0_64, a1->f0xa24_16, local_b8);
            v6 = *(uint128_t *)local_b8;
            v7 = *(uint128_t *)&local_b8[16];
            v8 = v_shuffle32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6, 0, 1, 2, 7);
            v9 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
            v10 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
            v11 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
            v12 = v_fmuladd32x4(v11, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v9, v_shuffle32x4(v7, v7, 2, 0, 5, 7)));
            v13 = v_fadd32x4(v12, v12);
            v14 = *(uint32_u *)&local_b8[12];
            v15 = v_fadd32x4(v_fmuladd32x4(v13, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v7), v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v9)));
            v16 = *(uint128_t *)local_e8;
            v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
            v18 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
            v19 = *(uint32_u *)local_e8;
            v20 = v_fmuladd32x4(v18, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v17)));
            v21 = v_fadd32x4(v20, v20);
            v22 = v_shuffle32x4(v10, v8, 0, 5, 2, 7);
            v23 = *(uint32_u *)&local_e8[12];
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = *(uint32_u *)&local_e8[4];
            v26 = *(uint32_u *)&local_e8[8];
            v27 = v_shuffle32x4(v10, v8, 4, 1, 2, 7);
            v28 = v_fadd32x4(v_fmuladd32x4(v24, v21, v_fsub32x4(*(uint128_t *)&local_e8[16], v15)), v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v17)));
            *(uint128_t *)local_e8 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v27, v27, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle64x2(v8, v10, 1, 2), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 3, 2, 5, 4), v_fmul32x4(v24, v8))));
            *(uint128_t *)&local_e8[16] = v28;
        }
        if ((a1->f0x5ff_8 & 2) != 0) {
            v29 = a2->f0x19d8_32;
            if (*(uint8_t *)((void *)a2 + v29 + 6660) == 1) {
                sub_140d2cc60(a1, a2, a4, v29, local_e8);
            }
        }
        *(uint128_t *)((void *)v4 + 256) = *(uint128_t *)&local_e8[16];
        *(uint128_t *)((void *)v4 + 368) = *(uint128_t *)local_e8;
        sub_140d2c940(a1, 0, v4, &local_c0, a2, sub_140d2c930(*(uint64_u *)(a1->f0x8_64 + 8), v4->f0x10_16));
        v3 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    }
    v4->f0x1a0_32 = v5;
    v4->f0x488_32 = v2;
    v30 = (struct s_140d2c420_34 *)sub_144ee2e80(v3, a1->f0x18_64, 3);
    v31 = *(uint128_t *)((void *)a2 + 5840);
    if ((v_fcmp_uge32x4(0, v31) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(v256_u *)local_e8 = *(v256_u *)(a3 + 32);
        if (__builtin_expect(!!((a1->f0x5fc_8 & 0x20) != 0), 0)) {
            sub_144f64ac0(a2->f0x17c0_64, a1->f0xa26_16, local_b8);
            v32 = *(uint128_t *)local_b8;
            v33 = *(uint128_t *)&local_b8[16];
            v34 = v_shuffle32x4(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32, 0, 1, 2, 7);
            v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
            v36 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
            v37 = v_fneg32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7));
            v38 = v_fmuladd32x4(v37, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v35, v_shuffle32x4(v33, v33, 2, 0, 5, 7)));
            v39 = v_fadd32x4(v38, v38);
            v40 = *(uint32_u *)&local_b8[12];
            v41 = v_fadd32x4(v_fmuladd32x4(v39, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v33), v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v35)));
            v42 = *(uint128_t *)local_e8;
            v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
            v44 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
            v45 = *(uint32_u *)local_e8;
            v46 = v_fmuladd32x4(v44, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v43)));
            v47 = v_fadd32x4(v46, v46);
            v48 = v_shuffle32x4(v36, v34, 0, 5, 2, 7);
            v49 = *(uint32_u *)&local_e8[12];
            v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
            v51 = *(uint32_u *)&local_e8[4];
            v52 = *(uint32_u *)&local_e8[8];
            v53 = v_shuffle32x4(v36, v34, 4, 1, 2, 7);
            v54 = v_fadd32x4(v_fmuladd32x4(v50, v47, v_fsub32x4(*(uint128_t *)&local_e8[16], v41)), v_fmuladd32x4(v_fneg32x4(v44), v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v43)));
            *(uint128_t *)local_e8 = v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v53, v53, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle64x2(v34, v36, 1, 2), v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v48, v48, 3, 2, 5, 4), v_fmul32x4(v50, v34))));
            *(uint128_t *)&local_e8[16] = v54;
        }
        if ((a1->f0x5ff_8 & 4) != 0) {
            v55 = a2->f0x19dc_32;
            if (*(uint8_t *)((void *)a2 + v55 + 6660) == 1) {
                sub_140d2cc60(a1, a2, a4, v55, local_e8);
            }
        }
        *(uint128_t *)((void *)v30 + 256) = *(uint128_t *)&local_e8[16];
        *(uint128_t *)((void *)v30 + 368) = *(uint128_t *)local_e8;
        sub_140d2c940(a1, 1, v30, &local_c0, a2, sub_140d2c930(*(uint64_u *)(a1->f0x8_64 + 8), v30->f0x10_16));
    }
    v30->f0x1a0_32 = v31;
    v30->f0x488_32 = v2;
    return;
}

uint64_t sub_140d2c930(void *a1, uint16_t a2)
{
    return sub_1453d8fe0(a1, a2);
}

void sub_140d2c940(struct s_140d2c940_0 *a1, uint32_t a2, struct s_140b22f70_0 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_140d2c940_34 *v1;
    void *v2;
    uint64_t v3;
    uint8_t v4, v5, v8, v9, v21, v22;
    struct s_140d2c940_32 *v6, *v10, *v16;
    struct s_145247300_0 *v7;
    struct s_140b22f70_2 *v11, *v12, *v18;
    struct s_140b22f70_1 *v13, *v14, *v20;
    uint32_t v15, v17, v19;
    struct s_140d2cbc0_2 *v23;

    v1 = (struct s_140d2c940_34 *)a5;
    v2 = (void *)a6;
    v3 = (uint64_t)a1 + a2 + 2713;
    v5 = a1->f0x5fb_8 & 1;
    v4 = *(uint8_t *)v3;
    if (v4 != v5) {
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = *(ptr_u *)a4;
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                v7 = (struct s_145247300_0 *)sub_144f12500(*(uint32_u *)(a1->f0x6b0_64 + 156));
                if (v7 == NULL) {
                    v8 = a1->f0x5fb_8 & 1;
                    *(uint8_t *)v3 = v8;
                    v9 = v8;
                    goto L_b1;
                }
                v6 = (struct s_140d2c940_32 *)sub_145247300(v7);
                *(ptr_u *)a4 = v6;
            }
            v10 = *(ptr_u *)&g_14abbef18;
            if (__builtin_expect(!!(v10 == v6), 0)) {
                v11 = (struct s_140b22f70_2 *)v6->f0x78_64;
                v12 = v11 != NULL ? v11 : (struct s_140b22f70_2 *)&g_14abbeef8;
                v13 = (struct s_140b22f70_1 *)v6->f0x68_64;
                v14 = v13 != NULL ? v13 : (struct s_140b22f70_1 *)&g_14abbef20;
            } else {
                v15 = v6->f0x88_32;
                v12 = (struct s_140b22f70_2 *)v6->f0x78_64;
                v16 = v6;
                v17 = 0;
                while (v12 == NULL) {
                    v16 = (struct s_140d2c940_32 *)v16->f0x80_64;
                    if (((v16 == NULL) | (v17 >= v15)) == 1) {
                        v18 = (struct s_140b22f70_2 *)v10->f0x78_64;
                        v12 = v18 != NULL ? v18 : (struct s_140b22f70_2 *)&g_14abbeef8;
                        goto L_b15;
                    }
                    v12 = (struct s_140b22f70_2 *)v16->f0x78_64;
                    v17 = v17 + 1;
                }
            L_b15:
                v14 = (struct s_140b22f70_1 *)v6->f0x68_64;
                if (__builtin_expect(!!(v14 == NULL), 0)) {
                    v19 = 0;
                    for (;;) {
                        if (v19 < v15) {
                            v6 = (struct s_140d2c940_32 *)v6->f0x80_64;
                            if (v6 != NULL) {
                                v14 = (struct s_140b22f70_1 *)v6->f0x68_64;
                                v19 = v19 + 1;
                                if (v14 != NULL) break;
                                continue;
                            }
                        }
                        v20 = (struct s_140b22f70_1 *)v10->f0x68_64;
                        v14 = v20 != NULL ? v20 : (struct s_140b22f70_1 *)&g_14abbef20;
                        break;
                    }
                }
            }
            sub_140b22f70(a3, v14, v12, a2 == 1, 1, 1);
            v21 = a1->f0x5fb_8 & 1;
            *(uint8_t *)v3 = v21;
            v9 = v21;
        } else {
            sub_141561490(a3);
            v22 = a1->f0x5fb_8 & 1;
            *(uint8_t *)v3 = v22;
            v9 = v22;
        }
    } else {
        v9 = v4;
    }
L_b1:
    if (__builtin_expect(!!(v9 != 0), 0)) {
        sub_140d2cb50(a3, v1->f0x17c0_64, v2);
        sub_140d2cb50(a3, v1->f0x17c8_64, v2);
        if (a1->f0x6c0_64 != 0) {
            v23 = (struct s_140d2cbc0_2 *)v1->f0x1838_64;
            if (v23 != NULL) {
                sub_140d2cb50(a3, v23, v2); return;
            }
        }
    }
    return;
}

void sub_140d2cb50(void *a1, struct s_140d2cbc0_2 *a2, void *a3)
{
    sub_140d2cbc0(a1, 0, a2, a3);
    sub_140d2cbc0(a1, 1, a2, a3);
    sub_140d2cbc0(a1, 2, a2, a3);
    sub_140d2cbc0(a1, 3, a2, a3);
    sub_140d2cbc0(a1, 4, a2, a3); return;
}

void sub_140d2cbc0(void *a1, uint8_t a2, struct s_140d2cbc0_2 *a3, void *a4)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint128_t v4;
    void *v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a2;
    v2 = *(uint32_u *)(a4 + (v1 << 2) + 24);
    if (v2 != -1) {
        v3 = (uint64_t)a1 + (v1 << 3) + 72;
        if (*(uint64_u *)v3 != 0) {
            sub_14531ecd0(a3->f0x0_64, a3->f0x8_64, &local_48, v2);
            sub_144daa460(a3, &local_58, v2);
            v4 = local_48;
            v5 = a1 + ((uint32_t)a2 << 7) + 512;
            local_78 = local_58;
            local_68 = v4;
            sub_1450662a0(v5, &local_68, &local_78);
            *(ptr_u *)v3 = v5;
        }
    }
    return;
}

void sub_140d2cc60(void *a1, struct s_140d2cc60_1 *a2, struct s_140d2cc60_2 *a3, int32_t a4, uint64_t a5)
{
    uint64_t v1, v3, v9, v95;
    uint8_t v2, v8;
    void *v4, *v7, *v10, *v55, *v107;
    int32_t v5, v6;
    uint128_t v11, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106;
    struct s_140d2cc60_32 *v12, *v13, *v54;
    struct s_140d2cc60_33 *v14;
    int64_t v15;
    struct s_140d2cc60_34 *v16;
    uint8_t local_158[32];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[32];
    uint8_t local_f8[32];

    v1 = a4;
    v2 = *(uint8_t *)(a1 + 2690);
    v3 = (uint32_t)a4;
    v4 = (void *)a2 + (v1 << 3);
    v5 = *(uint32_u *)(v4 + 6264);
    v6 = *(uint32_u *)(v4 + 6268);
    v7 = a1 + 2691;
    v8 = *(uint8_t *)v7;
    v9 = *(uint16_u *)(a1 + (v3 << 1) + 2192);
    if (__builtin_expect(!!(v2 != v8), 0)) {
        v10 = (void *)a2 + 5872;
        v11 = *(uint128_t *)v10;
        if ((v_fcmp_une32x4(v11, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v12 = *(ptr_u *)((void *)a2 + ((uint64_t)v2 << 3) + 6096);
            sub_1454baae0(v12->f0x0_64, v12->f0xc_8, (v3 << 32) | v9, local_158);
        } else if ((v_fcmp_une32x4(v11, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v13 = *(ptr_u *)((void *)a2 + ((uint64_t)v8 << 3) + 6096);
            sub_1454baae0(v13->f0x0_64, v13->f0xc_8, (v3 << 32) | v9, local_158);
        } else {
            v14 = *(ptr_u *)((void *)a2 + ((uint64_t)v2 << 3) + 6096);
            v15 = (v3 << 32) | v9;
            sub_1454baae0(v14->f0x0_64, v14->f0xc_8, v15, local_118);
            v16 = *(ptr_u *)((void *)a2 + ((uint64_t)*(uint8_t *)v7 << 3) + 6096);
            sub_1454baae0(v16->f0x0_64, v16->f0xc_8, v15, local_f8);
            v17 = *(uint128_t *)local_118;
            v18 = *(uint128_t *)local_f8;
            v19 = *(uint128_t *)v10;
            v20 = v_fmul32x4(v17, v18);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), 0), v18 ^ u128(0x8000000080000000, 0x8000000080000000), v18);
            v23 = v_fmul32x4(v22, v17);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rcpps(v25);
            v27 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
            v28 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v25), v25, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v29 = rsqrtps(v28);
            v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28);
            v31 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v30);
            v32 = rcpps(v31);
            v33 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
            v34 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v35 = v_select32x4(v34, v_fmuladd32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000)), v32, v_fneg32x4(v32)), v31);
            v36 = v_fmul32x4(v35, v35);
            v37 = v_fmul32x4(v36, v36);
            v38 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v34 & ((v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v35)));
            v39 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v25, v27), v_select32x4(v_fcmp_olt32x4(v33, v30), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v25, v27), v_fadd32x4(v38, v_select32x4(v_fcmp_olt32x4(v30, v33), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v38)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19), v19, 0, 4, 1, 5));
            v40 = v_fround_rne32x4(v_fmul32x4(v39, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v41 = v_fmuladd32x4(v40, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v39);
            v42 = v_fmul32x4(v41, v41);
            v43 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v44 = rcpps(v30);
            v45 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v40) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v43, v41), v_fmuladd32x4(v_fneg32x4(v41), v43, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44));
            v46 = (uint32_t)v45;
            v47 = v_fmuladd32x4(v22, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v17));
            v48 = v_fmul32x4(v47, v47);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = rsqrtps(v50);
            v52 = *(uint128_t *)&local_118[16];
            v53 = *(uint128_t *)&local_f8[16];
            *(uint128_t *)local_158 = v_select32x4(v_fcmp_oeq32x4(v30, v33), v17, v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51)));
            *(uint128_t *)&local_158[16] = v_fmuladd32x4(v19, v_fsub32x4(v53, v52), v52);
        }
    } else {
        v54 = *(ptr_u *)((void *)a2 + ((uint64_t)v2 << 3) + 6096);
        sub_1454baae0(v54->f0x0_64, v54->f0xc_8, (v3 << 32) | v9, local_158);
    }
    v55 = (void *)a5;
    if (__builtin_expect(!!(v5 != v6), 0)) {
        v56 = *(uint128_t *)((void *)a2 + (v1 << 4) + 3136);
        if ((v_fcmp_une32x4(v56, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v57 = *(uint128_t *)((void *)a2 + ((int64_t)v5 << 4) + 448);
        } else {
            v57 = *(uint128_t *)((void *)a2 + ((int64_t)v6 << 4) + 448);
            if ((v_fcmp_une32x4(v56, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v58 = *(uint128_t *)((void *)a2 + 448 + ((int64_t)v5 << 4));
                v59 = v_fmul32x4(v58, v57);
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v61 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)), 0), v57 ^ u128(0x8000000080000000, 0x8000000080000000), v57);
                v62 = v_fmul32x4(v61, v58);
                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                v65 = rcpps(v64);
                v66 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
                v67 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v64), v64, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v68 = rsqrtps(v67);
                v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v67) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67);
                v70 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65), v69);
                v71 = rcpps(v70);
                v72 = v69 ^ u128(0x8000000080000000, 0x8000000080000000);
                v73 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v74 = v_select32x4(v73, v_fmuladd32x4(v_fmuladd32x4(v70, v71, u128(0xbf800000bf800000, 0xbf800000bf800000)), v71, v_fneg32x4(v71)), v70);
                v75 = v_fmul32x4(v74, v74);
                v76 = v_fmul32x4(v75, v75);
                v77 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v76, v76), v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v75, v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v73 & ((v70 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v74)));
                v78 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v66, v64), v_select32x4(v_fcmp_olt32x4(v72, v69), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v64, v66), v_fadd32x4(v77, v_select32x4(v_fcmp_olt32x4(v69, v72), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v77)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v56), v56, 0, 4, 1, 5));
                v79 = v_fround_rne32x4(v_fmul32x4(v78, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                v80 = v_fmuladd32x4(v79, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v78);
                v81 = v_fmul32x4(v80, v80);
                v82 = v_fmuladd32x4(v81, v_fmuladd32x4(v81, v_fmuladd32x4(v81, v_fmuladd32x4(v81, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v83 = rcpps(v69);
                v84 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v79) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v82, v80), v_fmuladd32x4(v_fneg32x4(v80), v82, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v69, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83));
                v85 = (uint32_t)v84;
                v86 = v_fmuladd32x4(v61, v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v58));
                v87 = v_fmul32x4(v86, v86);
                v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                v90 = rsqrtps(v89);
                v57 = v_select32x4(v_fcmp_oeq32x4(v72, v69), v58, v_fmul32x4(v86, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90)));
            }
        }
    } else {
        v57 = *(uint128_t *)((void *)a2 + ((int64_t)v5 << 4) + 448);
    }
    v91 = a2->f0x16ec_32;
    v92 = a2->f0x16e0_32;
    v93 = a2->f0x16e4_32;
    v94 = a2->f0x16e8_32;
    v95 = a3->f0x10_64;
    v96 = v57 ^ u128(0x8000000080000000, 0x8000000080000000);
    v97 = v_shuffle32x4(v96, v57, 0, 5, 2, 7);
    v98 = v_shuffle32x4(v96, v57, 4, 1, 2, 7);
    local_128 = v_fmuladd32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_shuffle32x4(v98, v98, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_shuffle64x2(v57, v96, 1, 2), v_fmuladd32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_shuffle32x4(v97, v97, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v57))));
    local_138 = *(uint128_t *)((void *)a2 + (v1 << 4) + 1408);
    ((fn_t)v95)(a2, v3, v9, local_158, &local_138, &local_128);
    v99 = *(uint128_t *)v55;
    v100 = *(uint32_u *)&local_158[12];
    v101 = *(uint32_u *)local_158;
    v102 = *(uint32_u *)&local_158[4];
    v103 = *(uint32_u *)&local_158[8];
    v104 = v99 ^ u128(0x8000000080000000, 0x8000000080000000);
    v105 = v_shuffle32x4(v104, v99, 0, 5, 2, 7);
    v106 = v_shuffle32x4(v104, v99, 4, 1, 2, 7);
    *(uint128_t *)v55 = v_fmuladd32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_shuffle32x4(v106, v106, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_shuffle64x2(v99, v104, 1, 2), v_fmuladd32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_shuffle32x4(v105, v105, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v99))));
    v107 = v55 + 16;
    *(uint128_t *)v107 = v_fadd32x4(*(uint128_t *)&local_158[16], *(uint128_u *)v107);
    return;
}
