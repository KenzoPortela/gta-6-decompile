#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14527ace0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140079d80.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/camera/camera_140445780.h"
#include "americas/src/sub_story/game/peds/peds_140445800.h"
#include "americas/src/sub_story/game/camera/camera_14093c440.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/renderer/renderer_14527b310.h"

void sub_14527ace0(void)
{
    uint64_t v1, v4;
    struct s_14527ad90_1 *v2;
    struct s_1439e29f0_0 *v3;

    sub_144e8abd0(&g_14ab1a688);
    *(uint64_u *)&g_14ab1a688 = 0;
    v1 = 0;
    v2 = *(ptr_u *)&g_14ab1a6c8;
    do {
        sub_14527ad90(*(uint64_u *)(g_14aaf4228 + (v1 << 3)), v2);
        v1 = v1 + 1;
        v2 = (void *)v2 + 1472;
    } while (v1 != 128);
    sub_144e8abd0(&g_14ab1a6c8);
    *(uint64_u *)&g_14ab1a6c8 = 0;
    sub_140445780();
    sub_140446940();
    sub_140445800();
    sub_140445c00();
    v3 = *(ptr_u *)&g_14ab1a670;
    if (v3 != NULL) {
        v4 = *(uint32_u *)&g_14ab1a680 + *(uint32_u *)&g_14ab1a67c;
        sub_1439e29f0(v3, (void *)v3 + (v4 << 3), v4); return;
    }
    return;
}

void sub_14527ad90(struct s_14527ad90_0 *a1, struct s_14527ad90_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v10, v15, v17, v19, v20, v21, v22, v72, v73, v75;
    struct s_14527ad90_32 *v3;
    void *v7, *v8, *v12, *v16, *v74;
    struct s_14527ad90_33 *v9;
    struct s_14527ad90_34 *v11;
    uint8_t v13, v68, v69, v70;
    struct s_14527ad90_35 *v14;
    struct s_14527ad90_36 *v18;
    uint64_t v23, v76, v77, v78;
    uint128_t v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67;
    struct s_14527ad90_37 *v71;

    v1 = a1->f0x140c_32;
    if (sub_14527b310(v1) == 0) {
        return;
    }
    v2 = v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v7 + v2 * v3->f0x8_32;
    v9 = *(ptr_u *)(v8 + 40);
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0x10_32;
    if (v10 != (uint32_t)sub_144ee1290()) {
        return;
    }
    v11 = (struct s_14527ad90_34 *)VCALL(v9, 34)(v9, v6, v5);
    if (v11 == NULL) {
        return;
    }
    v12 = v8 + 48;
    v13 = *(uint8_t *)v12;
    v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
    v15 = (uint32_t)(((uint64_t)v8 - v14->f0x0_64) / v14->f0x8_32) << 2;
    if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v13 << 4)) + ((uint64_t)(v15 >> 5) << 2)) >> (v15 & 0x1f)) & 1) {
        sub_140445990(v8);
    }
    v16 = (void *)a1 + 5808;
    *(uint128_u *)((void *)a2 + 128) = *(uint128_t *)v16;
    *(uint128_u *)((void *)a2 + 144) = v_fsub32x4(*(uint128_t *)((void *)a1 + 5824), *(uint128_u *)v16);
    a2->f0xa0_32 = v11->f0x3e4_32;
    a2->f0xa4_32 = a1->f0x1414_32;
    a2->f0xb8_64 = a1->f0x16e8_64;
    v17 = a1->f0x140c_32;
    v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
    v19 = v17 & 0x1ffff;
    v20 = v18->f0x30_32;
    v21 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
    v22 = (v21 >> 17) & 0x3ff;
    v23 = (((v17 >> 22) ^ v22) | ((v21 & v20) ^ v20)) != 0 ? 0 : v19 * v18->f0x8_32 + v18->f0x0_64;
    v24 = *(uint128_t *)(v23 + 80);
    v25 = *(uint128_t *)(v23 + 96);
    v26 = *(uint128_t *)(v23 + 112);
    v27 = v_fadd32x4(v_shuffle32x4(v24, v_shuffle32x4(v25, v24, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v29 = v_fmul32x4(v27, v24);
    v30 = v_fmul32x4(v27, v25);
    v31 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v26);
    v32 = v_fmul32x4(v27, *(uint128_u *)(v23 + 64));
    a2->f0x0_64 = v32;
    a2->f0x8_32 = (uint32_t)(v32 >> 64);
    a2->f0xc_32 = 0;
    a2->f0x10_64 = v29;
    a2->f0x18_32 = (uint32_t)(v29 >> 64);
    a2->f0x1c_32 = 0;
    a2->f0x20_64 = v30;
    a2->f0x28_32 = (uint32_t)(v30 >> 64);
    a2->f0x2c_32 = 0;
    v33 = v_shuffle32x4(v32, v29, 0, 2, 4, 6);
    v34 = v_shuffle32x4(v32, v29, 1, 3, 5, 7);
    a2->f0x30_64 = v31;
    a2->f0x38_32 = (uint32_t)(v31 >> 64);
    v35 = v_shuffle32x4(v30, v31, 0, 2, 4, 6);
    v36 = v_shuffle32x4(v30, v31, 1, 3, 5, 7);
    a2->f0x3c_32 = 0x3f800000;
    v37 = v_shuffle32x4(v33, v35, 1, 3, 5, 7);
    v38 = v_shuffle32x4(v33, v35, 0, 2, 4, 6);
    v39 = v_shuffle32x4(v36, v34, 0, 2, 4, 6);
    v40 = v_fmul32x4(v37, 0x3f80000000000000);
    v41 = v_fmul32x4(v_shuffle32x4(v34, v36, 2, 0, 6, 4), 0x3f800000);
    v42 = v_shuffle32x4(v40, v40, 1, 0, 7, 6);
    v43 = v_shuffle64x2(v42, v42, 1, 2);
    v44 = v_fmuladd32x4(v38, v43, v_fneg32x4(v_fmul32x4(v38, v42)));
    v45 = v_fneg32x4(v39);
    v46 = v_fmul32x4(v37, v39);
    v47 = v_shuffle64x2(v37, v37, 1, 2);
    v48 = v_shuffle32x4(v46, v46, 1, 0, 7, 6);
    v49 = v_shuffle64x2(v48, v48, 1, 2);
    v50 = v_fneg32x4(v38);
    v51 = v_fmuladd32x4(v50, v49, v_fmul32x4(v48, v38));
    v52 = v_shuffle64x2(v41, v41, 1, 2);
    v53 = v_fmuladd32x4(v50, v52, v_fmul32x4(v41, v38));
    v54 = v_fmuladd32x4(v_fneg32x4(v52), v47, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v47), v41, v_fmuladd32x4(v49, 0x3f80000000000000, v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v48, v_fmuladd32x4(v45, v43, v_fmul32x4(v39, v42)))))));
    v55 = v_fmul32x4(v39, v38);
    v56 = v_shuffle32x4(v55, v55, 1, 0, 7, 6);
    v57 = v_shuffle64x2(v56, v56, 1, 2);
    v58 = v_fmul32x4(0x3f80000000000000, v38);
    v59 = v_fmul32x4(v54, v38);
    v60 = v_shuffle32x4(v58, v58, 1, 0, 7, 6);
    v61 = v_shuffle64x2(v60, v60, 1, 2);
    v62 = v_fmul32x4(v_shuffle32x4(v33, v35, 2, 0, 6, 4), v_shuffle32x4(v35, v33, 3, 1, 7, 5));
    v63 = v_shuffle64x2(v62, v62, 1, 2);
    v64 = (uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v59, v59, 3, 3, 7, 7), v_shuffle32x4(v59, v59, 2, 2, 6, 6)));
    v66 = rcpps(v65);
    v67 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v66, v66);
    *(uint128_u *)((void *)a2 + 80) = v_fmul32x4(v67, v_fmuladd32x4(v_fneg32x4(v63), 0x3f80000000000000, v_fneg32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v62, v_fmuladd32x4(v_fneg32x4(v61), v47, v_fmuladd32x4(v60, v47, v_fneg32x4(v_shuffle64x2(v44, v44, 1, 2))))))));
    *(uint128_u *)((void *)a2 + 64) = v_fmul32x4(v67, v54);
    *(uint128_u *)((void *)a2 + 112) = v_fmul32x4(v_fmuladd32x4(v39, v63, v_fneg32x4(v_fmuladd32x4(v62, v39, v_fmuladd32x4(v47, v57, v_fneg32x4(v_fmuladd32x4(v47, v56, v_shuffle64x2(v51, v51, 1, 2))))))), v67);
    *(uint128_u *)((void *)a2 + 96) = v_fmul32x4(v_fmuladd32x4(v45, v61, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v60), v39, v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v57, v_fmuladd32x4(v56, 0x3f80000000000000, v_fneg32x4(v_shuffle64x2(v53, v53, 1, 2))))))), v67);
    v68 = *(uint8_t *)v12;
    v69 = v11->f0x3e8_8;
    v70 = (v69 & 0xf7) | ((v68 == 3) << 3);
    v11->f0x3e8_8 = v70;
    if ((v69 & 2) != 0) {
        if (v68 != 3) {
            v71 = (struct s_14527ad90_37 *)VCALL(v9, 31)(v9, v69, v70, v22);
            if (VCALL(v8, 21)(v8)   != 0) {
                if (v71 != NULL) {
                    v72 = v71->f0x20_32;
                    if (v72 == (uint32_t)sub_144ee1290()) goto L_b21;
                }
                v71 = (struct s_14527ad90_37 *)sub_1439e3290();
                v73 = (uint32_t)sub_1400b6b80(*(uint64_u *)(v8 + 32));
                sub_140079d80(v71, v8, (uint32_t)sub_144ee1290(), 1, v73, 0, 0);
            }
        } else {
            v71 = (struct s_14527ad90_37 *)sub_1439e3080();
            sub_1439e3100(a1, v71, v8, v9->f0x10_32);
        }
    L_b21:
        v11->f0x3c0_64 = (uint64_t)v71;
    }
    v74 = (void *)v11->f0x3c8_64;
    if (v74 == NULL) {
        return;
    }
    if (v11->f0x3c0_64 == 0) {
        return;
    }
    a2->f0xac_32 = (uint32_t)(((uint64_t)v74 - *(uint64_u *)&g_14ab1a648) >> 3) * 0xeeeeeeef;
    v75 = v11->f0x3e0_32;
    a2->f0xb0_32 = v75;
    if (v75 != 0) {
        v76 = (uint64_t)v75 * 120;
        v77 = 12;
        v78 = 0;
        do {
            *(uint32_u *)(v74 + v78 + 20) = *(uint32_u *)(v11->f0x3c0_64 + ((v11->f0x3e8_8 & 8) == 0 ? 12 : v77));
            v78 = v78 + 120;
            v77 = v77 + 16;
        } while (v76 != v78);
    }
    return;
}
