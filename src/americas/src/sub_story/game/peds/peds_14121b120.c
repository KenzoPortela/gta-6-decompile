#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14121b120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int32_t sub_14121b120(struct s_14121b120_0 *a1, struct s_14121b120_1 *a2)
{
    uint64_t rsi;
    struct s_14121ba00_0 *v1;
    struct s_14121ba00_0 *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_14121ba00_0 *v5;
    struct s_14121ba00_0 *v6;
    uint8_t v7, v8;

    v1 = (struct s_14121ba00_0 *)a1->f0x38_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14121ba00_0 *)a2->f0x38_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_14121b220(v1, v2);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    if (__builtin_expect(!!(a1->f0x30_8 == 3), 0)) {
        v5 = (struct s_14121ba00_0 *)sub_144e258f0(a1);
    } else {
        v5 = NULL;
    }
    if (a2->f0x30_8 == 3) {
        v6 = (struct s_14121ba00_0 *)sub_144e258f0(a2);
    } else {
        v6 = NULL;
    }
    v7 = ((void *)v5 == v1) | (v5 == NULL);
    v8 = ((void *)v6 == v2) | (v6 == NULL);
    if ((v7 | v8) == 0) {
        if ((uint8_t)sub_14121b220(v5, v6) != 0) {
            return v4;
        }
    }
    if (v7 == 0) {
        if ((uint8_t)sub_14121b220(v5, v2) != 0) {
            return v4;
        }
    }
    if (v8 == 0) {
        if ((uint8_t)sub_14121b220(v1, v6) != 0) {
            return v4;
        }
    }
    return 0;
}

int8_t sub_14121b220(struct s_14121ba00_0 *a1, struct s_14121ba00_0 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62,
        v63, v64, v67, v68, v69, v70, v71, v72, v73, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v88, v89, v91, v92, v93, v98, v101;
    float v6, v27, v42, v56, v65, v66, v74, v85, v86, v87, v90, v94, v95, v96, v97, v99, v100, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121;
    uint32_t local_280;
    uint32_t local_27c;
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint8_t local_238[16];
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[64];
    uint128_t local_158;
    uint8_t local_148[64];
    uint8_t local_108[64];

    sub_14121ba00(a1, local_198, local_148);
    sub_14121ba00(a2, &local_158, local_108);
    v1 = *(uint128_t *)local_148;
    v2 = *(uint128_t *)local_108;
    v3 = *(uint128_t *)&local_108[16];
    v4 = *(uint128_t *)&local_108[32];
    v5 = local_158;
    v6 = *(float_u *)local_198;
    v7 = v_fsub32x4(*(uint128_t *)&local_148[48], *(uint128_u *)&local_108[48]);
    v8 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
    *(uint128_t *)local_248 = v8;
    v9 = v_shuffle32x4(v_fmul32x4(v3, v1), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v4, v1), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v3, v7), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v8, v9, 0, 2, 4, 6), v_shuffle32x4(v8, v9, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v_fmul32x4(v2, v7), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v7, v4), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v11, 0, 2, 4, 6), v_shuffle32x4(v15, v11, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v14, v11, 0, 2, 4, 6), v_shuffle32x4(v14, v11, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
    v20 = v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v21 = v_shuffle32x4(v_fmul32x4(v5, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_shuffle32x4(v_fmul32x4(v19, v18), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    local_1a8 = v25;
    if (f32_max_x86(as_f32((uint32_t)v25), as_f32((uint32_t)v25 ^ 0x80000000)) > v6 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) {
        return 0;
    }
    v26 = *(uint128_t *)&local_148[16];
    *(uint128_t *)local_278 = v9;
    *(uint128_t *)local_258 = v20;
    local_280 = as_u32(v6);
    v27 = *(float_u *)&local_198[4];
    v28 = v_shuffle32x4(v_fmul32x4(v2, v26), 0, 0, 1, 2, 7);
    v29 = v_shuffle32x4(v_fmul32x4(v3, v26), 0, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_fmul32x4(v4, v26), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v28, v29, 0, 2, 4, 6), v_shuffle32x4(v28, v29, 1, 3, 5, 7));
    *(uint128_t *)local_218 = v30;
    v33 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
    v34 = v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)local_268 = v34;
    v35 = v_shuffle32x4(v_fmul32x4(v19, v33), 0, 0, 1, 2, 7);
    v36 = v_shuffle32x4(v_fmul32x4(v5, v34), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v40 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v39)), v39, v40)) > v27 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)))) {
        return 0;
    }
    *(uint128_t *)local_228 = v10;
    v41 = *(uint128_t *)&local_148[32];
    v42 = *(float_u *)&local_198[8];
    v43 = v_shuffle32x4(v_fmul32x4(v2, v41), 0, 0, 1, 2, 7);
    v44 = v_shuffle32x4(v_fmul32x4(v3, v41), 0, 0, 1, 2, 7);
    v45 = v_shuffle32x4(v_fmul32x4(v4, v41), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v44, 0, 2, 4, 6), v_shuffle32x4(v45, v44, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v43, v44, 0, 2, 4, 6), v_shuffle32x4(v43, v44, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v46, 0, 2, 4, 6), v_shuffle32x4(v47, v46, 1, 3, 5, 7));
    v49 = v_shuffle32x4(v_fmul32x4(v19, v48), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v53 = v_shuffle32x4(v_fmul32x4(v5, v52), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v51)), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))) + v42), 0)) {
        return 0;
    }
    local_1b8 = v39;
    v55 = *(uint128_t *)local_248;
    v56 = as_f32((uint32_t)local_1a8);
    *(uint128_t *)local_238 = v45;
    v57 = *(uint128_t *)local_268;
    *(float_u *)local_248 = v42;
    v58 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v61 = *(uint128_t *)local_258;
    v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    *(uint128_t *)local_1d8 = v59;
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = as_f32(local_280);
    *(uint128_t *)local_1c8 = v62;
    *(uint128_t *)local_208 = v64;
    v66 = f32_fma(as_f32((uint32_t)v62), as_f32((uint32_t)v40), -f32_fma(as_f32((uint32_t)v51), as_f32((uint32_t)v64), v56 * as_f32((uint32_t)v59)));
    if (f32_max_x86(as_f32(as_u32(v66) ^ 0x80000000), v66) > f32_fma(as_f32((uint32_t)v52), v42, f32_fma(as_f32((uint32_t)v57), v27, f32_fma(as_f32((uint32_t)v61), v65, as_f32((uint32_t)v5))))) {
        return 0;
    }
    v67 = *(uint128_t *)local_278;
    v68 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v71 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v72 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    *(uint128_t *)local_1e8 = v69;
    v73 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    *(uint128_t *)local_278 = v72;
    *(uint128_t *)local_1f8 = v73;
    v74 = f32_fma(as_f32((uint32_t)v69), as_f32((uint32_t)v40), -f32_fma(as_f32((uint32_t)v51), as_f32((uint32_t)v72), v56 * as_f32((uint32_t)v73)));
    v75 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
    if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v74) ^ 0x80000000), v74) > f32_fma(as_f32((uint32_t)v_shuffle32x4(v52, v52, 1, 1, 3, 3)), *(float_u *)local_248, f32_fma(v27, as_f32((uint32_t)v_shuffle32x4(v57, v57, 1, 1, 3, 3)), f32_fma(v65, as_f32((uint32_t)v_shuffle32x4(v61, v61, 1, 1, 3, 3)), as_f32((uint32_t)v75))))), 0)) {
        return 0;
    }
    v76 = *(uint128_t *)local_228;
    *(uint128_t *)&local_198[48] = v5;
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = *(uint128_t *)local_218;
    *(uint128_t *)&local_198[16] = v78;
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v82 = *(uint128_t *)local_238;
    *(uint128_t *)local_228 = v81;
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    *(uint128_t *)local_218 = v84;
    v85 = f32_fma(as_f32((uint32_t)v81), as_f32((uint32_t)v40), -f32_fma(as_f32((uint32_t)v51), as_f32((uint32_t)v84), v56 * as_f32((uint32_t)v78)));
    v86 = as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2));
    if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v85) ^ 0x80000000), v85) > f32_fma(as_f32((uint32_t)v_shuffle64x2(v52, v52, 1, 2)), *(float_u *)local_248, f32_fma(v27, as_f32((uint32_t)v_shuffle64x2(v57, v57, 1, 2)), f32_fma(v65, as_f32((uint32_t)v_shuffle64x2(v61, v61, 1, 2)), v86)))), 0)) {
        return 0;
    }
    v87 = as_f32((uint32_t)local_1b8);
    *(uint128_t *)&local_198[32] = v75;
    v88 = v_fadd32x4(v61, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v89 = v_fadd32x4(v57, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v90 = *(float_u *)local_248;
    v91 = v_fadd32x4(v52, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v92 = v_shuffle32x4(v88, v88, 1, 1, 3, 3);
    v93 = v_shuffle64x2(v88, v88, 1, 2);
    v94 = -as_f32((uint32_t)v51);
    v95 = f32_fma(v94, *(float_u *)local_1c8, v87 * *(float_u *)local_208);
    *(uint128_t *)local_258 = v92;
    if (f32_max_x86(as_f32(as_u32(v95) ^ 0x80000000), v95) >= f32_fma(as_f32((uint32_t)v91), v27, f32_fma(as_f32((uint32_t)v89), v90, f32_fma(as_f32((uint32_t)v93), as_f32((uint32_t)v75), v86 * as_f32((uint32_t)v92))))) {
        return 0;
    }
    v96 = as_f32((uint32_t)*(uint128_t *)&local_198[48]);
    v97 = v87 * *(float_u *)local_278;
    v98 = v_shuffle32x4(v91, v91, 1, 1, 3, 3);
    *(uint128_t *)local_268 = v98;
    v99 = f32_fma(v94, *(float_u *)local_1e8, v97);
    v100 = as_f32((uint32_t)v_shuffle32x4(v89, v89, 1, 1, 3, 3));
    if (f32_max_x86(as_f32(as_u32(v99) ^ 0x80000000), v99) >= f32_fma(as_f32((uint32_t)v98), v27, f32_fma(v100, v90, f32_fma(as_f32((uint32_t)v93), v96, as_f32((uint32_t)v88) * v86)))) {
        return 0;
    }
    v101 = v_shuffle64x2(v89, v89, 1, 2);
    v102 = f32_fma(v94, *(float_u *)local_228, v87 * *(float_u *)local_218);
    v103 = as_f32((uint32_t)*(uint128_t *)&local_198[32]);
    v104 = as_f32((uint32_t)v_shuffle64x2(v91, v91, 1, 2));
    if (__builtin_expect(!!(!(f32_max_x86(as_f32(as_u32(v102) ^ 0x80000000), v102) >= f32_fma(v104, v27, f32_fma(as_f32((uint32_t)v101), v90, f32_fma(v96, *(float_u *)local_258, as_f32((uint32_t)v88) * v103))))), 1)) {
        v105 = as_f32((uint32_t)v51) * *(float_u *)local_1d8;
        *(uint128_t *)local_238 = v93;
        local_27c = as_u32(v27);
        v106 = as_f32((uint32_t)local_1a8);
        v107 = -v106;
        v108 = f32_fma(v107, as_f32((uint32_t)*(uint128_t *)local_208), v105);
        v109 = as_f32(local_280);
        if (__builtin_expect(!!(!(f32_max_x86(as_f32(as_u32(v108) ^ 0x80000000), v108) >= f32_fma(as_f32((uint32_t)v91), v109, f32_fma(as_f32((uint32_t)v101), v103, f32_fma(v100, v86, as_f32((uint32_t)v88) * v90))))), 1)) {
            v110 = v90 * *(float_u *)local_258;
            v111 = as_f32((uint32_t)v51) * *(float_u *)local_1f8;
            *(uint128_t *)local_208 = v91;
            v112 = as_f32((uint32_t)*(uint128_t *)local_278);
            *(uint128_t *)local_278 = v101;
            v113 = f32_fma(v107, v112, v111);
            if (__builtin_expect(!!(!(f32_max_x86(as_f32(as_u32(v113) ^ 0x80000000), v113) >= f32_fma(v109, *(float_u *)local_268, f32_fma(as_f32((uint32_t)v101), v96, f32_fma(as_f32((uint32_t)v89), v86, v110))))), 1)) {
                v114 = as_f32((uint32_t)*(uint128_t *)&local_198[16]);
                v115 = f32_fma(v107, as_f32((uint32_t)*(uint128_t *)local_218), as_f32((uint32_t)v51) * v114);
                if (!(f32_max_x86(as_f32(as_u32(v115) ^ 0x80000000), v115) >= f32_fma(v104, v109, f32_fma(v100, v96, f32_fma(as_f32((uint32_t)v89), v103, v90 * *(float_u *)local_238))))) {
                    v116 = as_f32(local_27c);
                    v117 = -as_f32((uint32_t)local_1b8);
                    v118 = f32_fma(v117, as_f32((uint32_t)*(uint128_t *)local_1d8), v106 * *(float_u *)local_1c8);
                    if (__builtin_expect(!!(!(f32_max_x86(as_f32(as_u32(v118) ^ 0x80000000), v118) >= f32_fma(v104, v103, f32_fma(v86, *(float_u *)local_268, f32_fma(v109, as_f32((uint32_t)v89), as_f32((uint32_t)v88) * v116))))), 1)) {
                        v119 = f32_fma(v117, as_f32((uint32_t)*(uint128_t *)local_1f8), v106 * *(float_u *)local_1e8);
                        v120 = as_f32((uint32_t)*(uint128_t *)local_208);
                        if (!(f32_max_x86(as_f32(as_u32(v119) ^ 0x80000000), v119) >= f32_fma(v96, v104, f32_fma(v120, v86, f32_fma(v109, v100, v116 * *(float_u *)local_258))))) {
                            v121 = f32_fma(v117, v114, v106 * *(float_u *)local_228);
                            return !(f32_max_x86(as_f32(as_u32(v121) ^ 0x80000000), v121) >= f32_fma(v96, *(float_u *)local_268, f32_fma(v120, v103, f32_fma(v109, *(float_u *)local_278, v116 * *(float_u *)local_238))));
                        }
                    }
                }
            }
        }
    }
    return 0;
}

void sub_14121ba00(struct s_14121ba00_0 *a1, void *a2, struct s_14121ba00_2 *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v6, v8;
    uint64_t v5;
    v256_t v7;

    v1 = *(ptr_u *)(a1->f0x8_64 + 32);
    v2 = *(uint128_t *)(v1 + 32);
    v3 = v_fmul32x4(v_fadd32x4(v2, *(uint128_u *)(v1 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)a2 = v_fsub32x4(v2, v3);
    v4 = *(uint128_t *)((void *)a1 + 128);
    v5 = a1->f0x78_64;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = *(v256_u *)((void *)a1 + 80);
    a3->f0x28_64 = v5;
    a3->f0x20_64 = a1->f0x70_64;
    *(v256_u *)a3 = v7;
    v8 = (uint32_t)v3;
    *(uint128_t *)((void *)a3 + 48) = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)&a3->f0x20_64, v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)((void *)a3 + 16), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)a3, v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v4))));
    return;
}
