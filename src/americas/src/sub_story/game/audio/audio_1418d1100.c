#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418d1100.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/animation/animation_140471330.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

void sub_1418d1100(struct s_1418d1100_0 *a1, struct s_1418d1100_1 *a2, struct s_1418d1100_2 *a3)
{
    struct s_1418d1100_32 *v1;
    uint64_t v2, v4, v6, v7, v12, v34, v35, v39, v70, v71, v73, v75;
    uint32_t v3, v5, v25;
    uint128_t v8, v9, v13, v14, v18, v19, v20, v21, v26, v27, v28, v29, v31, v32, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v72, v74, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91;
    void *v10, *v11, *v15, *v16, *v17;
    float v22, v23, v24, v33, v36, v37, v38, v40;
    struct s_1418d1100_34 *v30;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e8;

    v1 = (struct s_1418d1100_32 *)sub_14094ffe0(a1->f0x0_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x14_32;
    }
    sub_144e523e0(&local_f8, v2);
    v3 = a1->f0x0_32;
    v4 = sub_1409506b0(v3, &local_f8);
    v5 = a3->f0x418_32;
    sub_140950650(v3, &local_e8);
    if (a3->f0x1dc_32 - 7 < 2) {
        v6 = local_f8;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        local_f8 = v7;
        v8 = local_e8;
        v9 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v8, v8, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 1, 2, 4, 7), 0x3f800000));
        *(uint128_t *)a2 = v9;
        if (!(0.2f > (float)(int32_t)((uint32_t)v7 & 0x7fffff) * 1.1920929e-7f)) {
            v8 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    } else {
        v8 = local_e8;
        v9 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v8, v8, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 1, 2, 4, 7), 0x3f800000));
        *(uint128_t *)a2 = v9;
        if (((uint8_t)v4 | (uint8_t)((v5 >> 23) & 1)) == 0) {
            v8 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    v10 = (void *)a2 + 16;
    *(uint128_t *)v10 = v8;
    v11 = (void *)a2 + 32;
    *(uint64_u *)v11 = 0;
    *(uint64_u *)(v11 + 8) = 0x3f800000;
    v12 = a1->f0x10_64;
    v13 = a1->f0xc_32;
    v14 = v_shuffle32x4(v_shuffle32x4(insert128(v13, v12, 64, 64), (uint128_t)v12, 0, 2, 5, 7), v13, 0, 1, 2, 4);
    v15 = (void *)a2 + 48;
    *(uint128_t *)v15 = v14;
    v16 = (void *)a3 + 64;
    v17 = (void *)a3 + 48;
    v18 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(*(uint128_t *)v16, *(uint128_u *)v17));
    v19 = (uint32_t)v18;
    v20 = v_fsub32x4(v14, v_shuffle32x4(v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v9))), 0, 0, 1, 6, 3));
    *(uint128_t *)v15 = v20;
    local_ec = 0;
    local_f0 = 0;
    v21 = v_shuffle64x2(v20, v20, 1, 2);
    if ((a3->f0x84_8 & 8) == 0) {
        v22 = 0.0f;
        v23 = 0.0f;
        v24 = as_f32((uint32_t)v21);
    } else if ((*(uint8_t *)(sub_1404714f0((uint16_t)a1->f0x0_32) + 188) & 2) != 0) {
        v22 = 0.0f;
        v23 = 0.0f;
        v24 = as_f32((uint32_t)v21);
    } else {
        sub_1404532f0(a3, &local_ec, &local_f0);
        v22 = as_f32(local_ec);
        v23 = as_f32(local_f0);
        v24 = a2->f0x38_f32;
    }
    a2->f0x38_f32 = f32_max_x86(v22, v23) + v24;
    v25 = a1->f0x0_32;
    v26 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(*(uint128_t *)v16, *(uint128_u *)v17));
    ((struct s_14094fda0_16 * (*)(FD_ANYARGS))sub_14094fda0)(v25,   &v27);
    ((void (*)(FD_ANYARGS))sub_14094fdc0)(v25,   &v28);
    v29 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v28, v27, 0, 4, 2, 3));
    v30 = (struct s_1418d1100_34 *)sub_14094fd20(v25);
    v31 = v_shuffle32x4(v29, v29, 1, 1, 3, 3);
    if ((v30->f0x18_8 & 0x10) == 0) {
        v32 = v_shuffle32x4(v26, v26, 1, 1, 3, 3);
        v33 = as_f32((uint32_t)sub_140452ab0(v29, v31, v26, v32));
        if (!(v33 > 0.07f)) {
            if (!(v33 > 0.0001f)) goto L_b16;
        } else {
            v33 = 0.07f;
        }
        v34 = local_f8;
        v35 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
        v36 = (float)(int32_t)((uint32_t)v35 & 0x7fffff);
        v37 = v36 * 1.1920929e-7f;
        if (!(v37 > 0.0f) || !(1.0f > v37)) {
            v38 = 0.0f;
        } else {
            v38 = f32_fma(-as_f32((uint32_t)as_u128(cosf(v36 * 7.490141e-7f))), 0.5f, 0.5f);
        }
        v39 = (uint64_t)(uint32_t)v35 * 0x5cdcfaa7 + (v35 >> 32);
        local_f8 = v39;
        if (((uint8_t)v39 & 1) == 0) {
            v40 = v33 * v38;
        } else {
            v40 = f32_fma(-v38, v33, -0.0f);
        }
        v41 = (uint128_t)as_u32(v40 * 0.63661975f);
        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v43 = v_fadd32x4(v42, (v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
        v44 = v_ftosi_rtz32x4(v43);
        v45 = v_sitof32x4(v44);
        v46 = v44 & u128(0x100000001, 0x100000001);
        v47 = v_fmuladd32x4(v45, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v45, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40), 0, 0, 0, 0)));
        v48 = v_fmul32x4(v47, v47);
        v49 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v50 = v_fmuladd32x4(v_fmul32x4(v48, v47), v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v47);
        v51 = v_select32x4(v_eq32x4(v46, 0), v50, v49);
        v52 = v_select32x4(v_sub32x4(0, v46), v50, v49);
        v53 = v_select32x4(v_eq32x4(v_sub32x4(v44, v_eq32x4(v43, v43)) & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000));
        v54 = *(uint128_t *)a2;
        v55 = *(uint128_t *)v10;
        v56 = v_select32x4(v_eq32x4(v44 & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)a2 = v_fmuladd32x4(v55, v56, v_fmul32x4(v53, v54));
        *(uint128_t *)v10 = v_fmuladd32x4(v_fneg32x4(v56), v54, v_fmul32x4(v53, v55));
        v57 = v_fmul32x4(v53, 0x3f800000);
        v58 = v_fmul32x4(v56, 0x3f800000);
        v59 = v_shuffle32x4(v53, v53, 1, 0, 7, 7);
        v60 = v_fmul32x4(v59, 0x3f800000);
        v61 = v_fmul32x4(v59, 0);
        v62 = v_shuffle32x4(v57, v57, 1, 0, 7, 7);
        v63 = v_fadd32x4(v58, v62);
        v64 = v_fmul32x4(v56, 0x3f80000000000000);
        v65 = v_fmul32x4(v56, u128(0x3f800000, 0x0));
        v66 = v_fadd32x4(v64, v60);
        v67 = v_fadd32x4(v65, v61);
        v68 = (uint32_t)v26;
        v26 = v_fmuladd32x4(0, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v61, v65), v67, 0, 4, 1, 5), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v67, 2, 1, 5, 7), 2, 1, 4, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v63, v63, 0, 0, 6, 5), v_fsub32x4(v62, v58), 5, 1, -1, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmul32x4(v32, v_shuffle32x4(v_shuffle32x4(v66, v66, 0, 0, 6, 5), v_fsub32x4(v60, v64), 5, 1, -1, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    }
L_b16:
    v69 = local_e8;
    if (a3->f0x1dc_32 - 7 < 2) {
        v70 = local_f8;
        v71 = (uint64_t)(uint32_t)v70 * 0x5cdcfaa7 + (v70 >> 32);
        v72 = v_fmuladd32x4(v_sitof32x4(insert128((uint128_t)((uint32_t)(v71 >> 32) + (uint32_t)v71 * 0x5cfaa7), (uint32_t)v71, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), 0xb380000034400000, v_shuffle32x4(u128(0xbf400000bf400000, 0xbf400000bf400000), insert128(v31, as_u32(as_f32((uint32_t)v31) + -0.25f - as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3))), 0, 32), 0, 4, 2, 3));
    } else {
        v73 = local_f8;
        v74 = v_fmin_x86_32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v29, v26)), u128(0x3f19999a3f19999a, 0x3f19999a3f19999a));
        v75 = (uint64_t)(uint32_t)v73 * 0x5cdcfaa7 + (v73 >> 32);
        v72 = v_fmuladd32x4(v_sitof32x4(insert128((uint128_t)((uint32_t)(v75 >> 32) + (uint32_t)v75 * 0x5cfaa7), (uint32_t)v75, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), v_fmul32x4(v74, u128(0xb4800000b4800000, 0xb4800000b4800000)), v74) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v76 = (uint32_t)v72;
    *(uint128_t *)v15 = v_fmuladd32x4(v69, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmuladd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v69, v69, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 1, 2, 4, 7), 0x3f800000)), v_shuffle32x4(v76, v76, 0, 0, 0, 0), *(uint128_u *)v15));
    v77 = *(uint128_t *)v11;
    v78 = *(uint128_t *)v10;
    v79 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v82 = rsqrtps(v81);
    v83 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v77);
    v84 = v_shuffle32x4(v83, v83, 2, 0, 5, 7);
    *(uint128_t *)v11 = v83;
    v85 = v_shuffle32x4(v83, v83, 1, 2, 4, 7);
    v86 = v_fmuladd32x4(v_fneg32x4(v85), v_shuffle32x4(v78, v78, 2, 0, 5, 7), v_fmul32x4(v84, v_shuffle32x4(v78, v78, 1, 2, 4, 7)));
    v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = rsqrtps(v89);
    v91 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v86);
    *(uint128_t *)a2 = v91;
    *(uint128_t *)v10 = v_fmuladd32x4(v_fneg32x4(v84), v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 7), v85));
    return;
}
