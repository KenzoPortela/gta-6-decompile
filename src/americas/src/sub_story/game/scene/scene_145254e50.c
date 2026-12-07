#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145254e50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/animation/animation_140303030.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/scene/scene_1452557a0.h"
#include "americas/src/sub_story/game/scene/scene_1452558b0.h"

int8_t sub_145254e50(struct s_145254e50_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_145254e50_32 *v1;
    uint32_t v2, v14, v85, v92, v93, v94, v99, v101;
    uint16_t v3, v4, v96, v98;
    uint128_t v5, v7, v10, v11, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84;
    void *v6, *v13, *v88, *v97;
    uint64_t v8, v9, v12, v90, v91, v95, v103, v104, v105;
    uint8_t v17, v89;
    bool v86, v87, v100;
    struct s_145254e50_33 *v102;
    uint32_t local_b8;
    uint8_t local_b4[4];
    uint64_t local_b0;
    uint8_t local_a8[32];

    v1 = (struct s_145254e50_32 *)a5;
    a1->f0x158_32 = 0x3fffff;
    local_b0 = (uint64_t)a1;
    *(uint32_u *)local_b4 = a3;
    if (v1->f0x8_64 == 0) {
        v1->f0x0_64 = (uint64_t)&local_b0;
        v1->f0x8_64 = (uint64_t)sub_1423d5140;
        v1->f0x10_64 = (uint64_t)sub_1401167b0;
        v1->f0x18_64 = (uint64_t)sub_140004380;
    }
    v2 = *(uint32_u *)local_b4;
    v3 = (uint16_t)v2 & a1->f0x108_16;
    *(uint32_u *)local_b4 = ((uint64_t)v2 & 0xffffffffffff0000) | v3;
    if (v3 == 0) {
        local_b8 = 0;
        return (uint8_t)local_b8 & 1;
    }
    v4 = a1->f0x100_16;
    if (v4 == 0) {
        local_b8 = 0;
        return (uint8_t)local_b8 & 1;
    }
    v5 = *(uint128_t *)a2;
    v6 = a2 + 16;
    v7 = *(uint128_t *)v6;
    v8 = a1->f0xf8_64;
    v9 = (uint64_t)((uint32_t)v4 << 5) * 3;
    v10 = v_fmul32x4(v_fadd32x4(v7, v5), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v11 = v_fmul32x4(v_fsub32x4(v7, v5), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v12 = 0;
    for (;;) {
        v13 = (void *)(v8 + v12);
        if (*(uint32_u *)(v13 + 80) != 0) goto continue_145254fc7;
        v14 = *(uint32_u *)(v13 + 88);
        if ((*(uint16_u *)local_b4 & (uint16_t)v14) == 0) goto continue_145254fc7;
        v15 = *(uint128_t *)v13;
        v16 = *(uint128_t *)(v13 + 16);
        v17 = v14 & *(uint32_u *)local_b4;
        v18 = v_fmul32x4(v_fadd32x4(v16, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
        if ((~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(v7, v16) & v_fcmp_ole32x4(v15, v5), 31)) & 7) == 0) {
            if (((v17 & 1) != 0 && (*(uint8_t *)(v13 + 90) != 1 || (v19 = v_shuffle32x4(v18, (uint128_t)as_u32(a1->f0x138_f32 * a1->f0x11c_f32), 0, 1, 2, 4), v20 = v_fmul32x4(v19, v19), v21 = v_fadd32x4(v_fsub32x4(v19, v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v11), v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7), v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v_shuffle32x4(v20, v20, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0))) || ((v17 & 2) != 0 && (*(uint8_t *)(v13 + 90) != 1 || (v24 = v_shuffle32x4(v18, (uint128_t)as_u32(a1->f0x13c_f32 * a1->f0x120_f32), 0, 1, 2, 4), v25 = v_fmul32x4(v24, v24), v26 = v_fadd32x4(v_fsub32x4(v24, v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v11), v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7), v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v_shuffle32x4(v25, v25, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0))) || ((v17 & 4) != 0 && (*(uint8_t *)(v13 + 90) != 1 || (v29 = v_shuffle32x4(v18, (uint128_t)as_u32(a1->f0x140_f32 * a1->f0x124_f32), 0, 1, 2, 4), v30 = v_fmul32x4(v29, v29), v31 = v_fadd32x4(v_fsub32x4(v29, v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v11), v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7), v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), v_shuffle32x4(v30, v30, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0))) || ((v17 & 8) != 0 && (*(uint8_t *)(v13 + 90) != 1 || (v34 = v_shuffle32x4(v18, (uint128_t)as_u32(a1->f0x144_f32 * a1->f0x128_f32), 0, 1, 2, 4), v35 = v_fmul32x4(v34, v34), v36 = v_fadd32x4(v_fsub32x4(v34, v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v11), v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7), v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), v_shuffle32x4(v35, v35, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0))) || ((v17 & 0x10) != 0 && (*(uint8_t *)(v13 + 90) != 1 || (v39 = v_shuffle32x4(v18, (uint128_t)as_u32(a1->f0x148_f32 * a1->f0x12c_f32), 0, 1, 2, 4), v40 = v_fmul32x4(v39, v39), v41 = v_fadd32x4(v_fsub32x4(v39, v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v11), v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7), v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), v_shuffle32x4(v40, v40, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0))) || ((v17 & 0x20) != 0 && (*(uint8_t *)(v13 + 90) != 1 || (v44 = v_shuffle32x4(v18, (uint128_t)as_u32(a1->f0x14c_f32 * a1->f0x130_f32), 0, 1, 2, 4), v45 = v_fmul32x4(v44, v44), v46 = v_fadd32x4(v_fsub32x4(v44, v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v11), v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7), v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), v_shuffle32x4(v45, v45, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)))) break;
            if ((v17 & 0x40) == 0) goto continue_145254fc7;
            if (*(uint8_t *)(v13 + 90) != 1) break;
            v49 = v_shuffle32x4(v18, (uint128_t)as_u32(a1->f0x150_f32 * a1->f0x134_f32), 0, 1, 2, 4);
            v50 = v_fadd32x4(v_fsub32x4(v49, v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v11);
            v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        } else {
            if (((v17 & 1) != 0 && *(uint8_t *)(v13 + 90) == 1 && (v52 = v_shuffle32x4(v18, (uint128_t)as_u32(a1->f0x138_f32 * a1->f0x11c_f32), 0, 1, 2, 4), v53 = v_fmul32x4(v52, v52), v54 = v_fadd32x4(v_fsub32x4(v52, v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v11), v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7), v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)), v_shuffle32x4(v53, v53, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) || ((v17 & 2) != 0 && *(uint8_t *)(v13 + 90) == 1 && (v57 = v_shuffle32x4(v18, (uint128_t)as_u32(a1->f0x13c_f32 * a1->f0x120_f32), 0, 1, 2, 4), v58 = v_fmul32x4(v57, v57), v59 = v_fadd32x4(v_fsub32x4(v57, v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v11), v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7), v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)), v_shuffle32x4(v58, v58, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) || ((v17 & 4) != 0 && *(uint8_t *)(v13 + 90) == 1 && (v62 = v_shuffle32x4(v18, (uint128_t)as_u32(a1->f0x140_f32 * a1->f0x124_f32), 0, 1, 2, 4), v63 = v_fmul32x4(v62, v62), v64 = v_fadd32x4(v_fsub32x4(v62, v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v11), v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7), v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)), v_shuffle32x4(v63, v63, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) || ((v17 & 8) != 0 && *(uint8_t *)(v13 + 90) == 1 && (v67 = v_shuffle32x4(v18, (uint128_t)as_u32(a1->f0x144_f32 * a1->f0x128_f32), 0, 1, 2, 4), v68 = v_fmul32x4(v67, v67), v69 = v_fadd32x4(v_fsub32x4(v67, v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v11), v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7), v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)), v_shuffle32x4(v68, v68, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) || ((v17 & 0x10) != 0 && *(uint8_t *)(v13 + 90) == 1 && (v72 = v_shuffle32x4(v18, (uint128_t)as_u32(a1->f0x148_f32 * a1->f0x12c_f32), 0, 1, 2, 4), v73 = v_fmul32x4(v72, v72), v74 = v_fadd32x4(v_fsub32x4(v72, v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v11), v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7), v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)), v_shuffle32x4(v73, v73, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) || ((v17 & 0x20) != 0 && *(uint8_t *)(v13 + 90) == 1 && (v77 = v_shuffle32x4(v18, (uint128_t)as_u32(a1->f0x14c_f32 * a1->f0x130_f32), 0, 1, 2, 4), v78 = v_fmul32x4(v77, v77), v79 = v_fadd32x4(v_fsub32x4(v77, v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v11), v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7), v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)), v_shuffle32x4(v78, v78, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0))) break;
            if ((v17 & 0x40) == 0 || *(uint8_t *)(v13 + 90) != 1) goto continue_145254fc7;
            v49 = v_shuffle32x4(v18, (uint128_t)as_u32(a1->f0x150_f32 * a1->f0x134_f32), 0, 1, 2, 4);
            v82 = v_fadd32x4(v_fsub32x4(v49, v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v11);
            v51 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
        }
        v83 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v84 = v_fmul32x4(v49, v49);
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)), v_shuffle32x4(v84, v84, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
    continue_145254fc7:
        v12 = v12 + 96;
        if (v9 == v12) {
            local_b8 = 0;
            return (uint8_t)local_b8 & 1;
        }
    }
    v85 = a1->f0x8c_32;
    v86 = a4 != 1;
    v87 = (*(uint8_t *)local_b4 & 0x78) != 0;
    if (v85 == 0) {
        local_b8 = (v8 & 0xffffffffffffff00) | 1;
        return (uint8_t)local_b8 & 1;
    }
    v88 = (void *)a1->f0x90_64;
    v89 = v86 & v87;
    v90 = (uint64_t)v85 << 2;
    local_b8 = (v8 & 0xffffffffffffff00) | 1;
    v91 = 0;
    for (;;) {
        v92 = *(uint32_u *)(v88 + v91);
        if (v89 != 0) {
            sub_1452558b0(a1, local_a8, v92, v10);
        } else {
            sub_1452557a0(a1, local_a8, v92, v10);
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a2, *(uint128_u *)&local_a8[16]) & v_fcmp_ole32x4(*(uint128_t *)local_a8, *(uint128_u *)v6)) & 7) != 0) goto continue_b58;
        v93 = v92 & 0x3fffff;
        if (v93 == 0x3fffff) {
            v94 = 0xffffffff;
        } else {
            v94 = v93;
        }
        v95 = (uint64_t)v94 << 1;
        v96 = *(uint16_u *)(a1->f0x18_64 + v95);
        if ((v96 & 0x180) == 128 || (*(uint16_u *)local_b4 & (uint16_t)((uint32_t)1 << ((uint8_t)((uint32_t)v96 >> 9) & 0x1f))) == 0) goto continue_b58;
        v97 = (void *)a1->f0x8_64;
        if (VCALL(v97, 13)(v97, v92)   != 0) goto continue_b58;
        v98 = *(uint16_u *)(a1->f0x18_64 + v95);
        v99 = (uint32_t)v98 & 0x7c;
        v100 = v99 != 4;
        v101 = (int8_t)v98 > -1 ? (uint32_t)v100 : (uint32_t)((v98 & 0x1ff) > 255);
        if ((uint8_t)v101 != 1) goto continue_b58;
        v102 = (struct s_145254e50_33 *)a5;
        v103 = v102->f0x0_64;
        v104 = v102->f0x8_64;
        if (v103 == 0) {
            v105 = ((fn_t)v104)(v92, v101, v100, v99);
        } else {
            v105 = ((fn_t)v104)(v103, v92, v100, v99);
        }
        if ((uint8_t)v105 == 0) break;
        local_b8 = 0;
    continue_b58:
        v91 = v91 + 4;
        if (v90 == v91) {
            return (uint8_t)local_b8 & 1;
        }
        v10 = __clobbered_xmm3;
    }
    local_b8 = 0;
    return (uint8_t)local_b8 & 1;
}
