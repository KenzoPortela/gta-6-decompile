#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1442f04b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8920.h"
#include "americas/src/sub_story/game/system/system_1442c1270.h"
#include "americas/src/sub_story/game/system/system_1442c12d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1442f0480.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465ca9a0::vf1(struct s_1402da0c0_46 *a2, struct s_1442f04b0_2 *a3)
{
    struct s_1442f04b0_32 *v1;
    struct s_1442f04b0_35 *v2;
    struct s_1442f04b0_36 *v3;
    uint32_t v4, v10, v58, v65, v74;
    void *v5, *v11;
    uint64_t v6, v7, v12, v13, v14, v102;
    struct s_1442f04b0_34 *v8;
    struct s_1442f04b0_33 *v9;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v36, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v60, v61, v62, v63,
        v66, v68, v69, v70, v71, v72, v73, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v103, v104;
    float v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v59, v64, v67;
    uint8_t local_158[12];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    v1 = (struct s_1442f04b0_32 *)a3->f0x40_64;
    if (v1 == NULL) {
        v2 = (struct s_1442f04b0_35 *)a3->f0x38_64;
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_1442f04b0_36 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = (uint64_t)v4 << 3;
                v7 = 0;
                do {
                    v8 = ((struct s_1442c1270_0 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                    if (v8 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x29432610)   != 0) goto break_b20;
                    }
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            v3 = (struct s_1442f04b0_36 *)v3->f0x28_64;
            if (v3 == NULL) {
                return 0;
            }
        }
    } else {
        v9 = (struct s_1442f04b0_33 *)v1->f0x20_64;
        for (;;) {
            v10 = v9->f0xc_32;
            if (v10 != 0) {
                v11 = (void *)v9->f0x10_64;
                v12 = (uint64_t)v10 << 3;
                v13 = 0;
                do {
                    v8 = ((struct s_1442c1270_0 *)(*(ptr_u *)(((char *)(v11)) + v13)));
                    if (v8 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x29432610)   != 0) goto break_b20;
                    }
                    v13 = v13 + 8;
                } while (v12 != v13);
            }
            v9 = (struct s_1442f04b0_33 *)v9->f0x28_64;
            if (v9 == NULL) {
                return 0;
            }
        }
    }
break_b20:
    if (sub_140b961d0(v8->f0x20_32) == 0) {
        return 0;
    }
    if ((int32_t)v8->f0x24_32 < 0) {
        return 0;
    }
    v14 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a3->f0x20_64)), 0)));
    v15 = *(uint128_t *)(((char *)((void *)v8)) + 144);
    v16 = *(uint128_t *)(((char *)((void *)v8)) + 128);
    local_128 = v15;
    v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v15);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
    v27 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v16);
    v32 = sub_140e786c0(&local_128);
    v33 = v_shuffle32x4(v31, v31, 1, 1, 3, 3);
    v34 = v_shuffle64x2(v31, v31, 1, 2);
    v35 = 1.5707964f - as_f32((uint32_t)v32);
    v36 = cosf(v35);
    v37 = as_f32((uint32_t)as_u128(sinf(v35)));
    v38 = as_f32((uint32_t)v33) * v37;
    v39 = 1.0f - as_f32((uint32_t)v36);
    v40 = as_f32((uint32_t)v31) * v39;
    v41 = as_f32((uint32_t)v34) * v37;
    v42 = as_f32((uint32_t)v31) * v37;
    v43 = as_f32((uint32_t)v33) * v40;
    v44 = as_f32((uint32_t)v34) * v40;
    v45 = as_f32((uint32_t)v34) * (as_f32((uint32_t)v33) * v39);
    v46 = v_shuffle32x4(v_shuffle32x4(insert128(v31, as_u32(f32_fma(v39, as_f32((uint32_t)v31) * as_f32((uint32_t)v31), as_f32((uint32_t)v36))), 0, 32), insert128(v33, as_u32(v43 + v41), 0, 32), 0, 4, 2, 3), insert128(v34, as_u32(v44 - v38), 0, 32), 0, 1, 4, 3);
    v47 = (uint32_t)v31;
    v48 = v_shuffle32x4(v_shuffle32x4(insert128(v33, as_u32(v43 - v41), 0, 32), insert128(v33, as_u32(f32_fma(v39, as_f32((uint32_t)v33) * as_f32((uint32_t)v33), as_f32((uint32_t)v36))), 0, 32), 0, 4, 2, 3), insert128(v34, as_u32(v45 + v42), 0, 32), 0, 1, 4, 3);
    v49 = (uint32_t)v26;
    v50 = v_shuffle32x4(v_shuffle32x4(insert128(v33, as_u32(v38 + v44), 0, 32), insert128(v34, as_u32(v45 - v42), 0, 32), 0, 4, 2, 3), insert128(v34, as_u32(f32_fma(v39, as_f32((uint32_t)v34) * as_f32((uint32_t)v34), as_f32((uint32_t)v36))), 0, 32), 0, 1, 4, 3);
    v51 = v_fmuladd32x4(v50, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v46, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
    v52 = v_fmuladd32x4(v50, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v46, v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
    local_138 = *(uint128_t *)(v14 + 112);
    sub_144dc3790(&local_138, local_158);
    if (this->f0x8_8 != 1) {
        v53 = *(uint32_u *)&local_158[8];
        v54 = *(uint128_t *)(((char *)((void *)v8)) + 176);
        v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_148 = v_shuffle32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v54), 4, 5, 2, 3);
        ((void (*)(FD_ANYARGS))sub_1442c1270)(v8, &local_148, 0,   &v56);
        v57 = v8->f0x38_32;
        v58 = v8->f0xdc_32;
        v59 = this->f0x18_f32;
        v60 = (uint128_t)as_u32(v59) ^ u128(0x8000000080000000, 0x8000000080000000);
        ((float (*)(FD_ANYARGS))sub_1442c12d0)(v57, v58, insert128(v60, as_u32(f32_max_x86(as_f32((uint32_t)v60), v59) + f32_max_x86(0.0f, as_f32((uint32_t)v56))), 0, 32), 0,   &v61);
        v62 = v58;
        v63 = insert128(v61, as_u32(as_f32((uint32_t)v61) + this->f0x28_f32), 0, 32);
        v64 = as_f32((uint32_t)v61);
    } else {
        v57 = v8->f0x38_32;
        v65 = v8->f0xdc_32;
        ((float (*)(FD_ANYARGS))sub_1442c12d0)(v57, v65, v57, 0,   &v66);
        v67 = this->f0x28_f32;
        v62 = v65;
        v63 = insert128(v66, as_u32(as_f32((uint32_t)v66) - f32_max_x86(as_f32(as_u32(v67) ^ 0x80000000), v67)), 0, 32);
        v64 = as_f32((uint32_t)v66);
    }
    v68 = v_fmuladd32x4(0, v48, v_fmuladd32x4(0, v46, v50));
    v69 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
    v70 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
    ((float (*)(FD_ANYARGS))sub_1442c12d0)(v57, v62, v63, 0,   &v71);
    v8->f0xe0_32 = v71;
    if ((uint8_t)sub_144e2c670(0xe5d684a4) != 0) {
        v8->f0xe8_32 = v71;
    }
    v72 = *(uint128_t *)(((char *)((void *)v8)) + 160);
    v73 = *(uint128_t *)(((char *)((void *)v8)) + 176);
    v74 = v8->f0x34_32;
    v75 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v76 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = rsqrtps(v78);
    v80 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v_fmul32x4(v72, v_shuffle32x4((uint128_t)as_u32(v64), (uint128_t)as_u32(v64), 0, 0, 0, 0)), v_fmuladd32x4(v_shuffle64x2(v75, v75, 1, 3), 0x4200000042000000, v73));
    sub_1413f8920(a2, ((struct class_1462e6510 *)(sub_140b961d0(v8->f0x20_32))), v74);
    v81 = v_shuffle32x4(v68, v_shuffle32x4(v69, v70, 0, 5, 2, 3), 4, 5, 2, 3);
    v82 = v_shuffle32x4(v_shuffle32x4(v69, v70, 4, 5, 2, 3), v68, 0, 5, 2, 3);
    v83 = v_shuffle32x4(v82, v82, 1, 2, 4, 4);
    v84 = v_fadd32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 6), v_shuffle32x4(v81, v81, 1, 2, 4, 5));
    v85 = v_fadd32x4(v84, v_shuffle32x4(v81, v81, 0, 1, 6, 4));
    v86 = (uint32_t)v_fcmp_olt32x4(0, v85);
    v87 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v81, v84), v85, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v88 = rsqrtps(v87);
    v89 = v_shuffle32x4(v_shuffle32x4(v70, v68, 4, 5, 2, 3), v69, 2, 0, 5, 4);
    v90 = v_fadd32x4(v89, v83);
    v91 = v_fsub32x4(v89, v83);
    v92 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v93 = v_shuffle32x4(v90, v91, 4, 1, 2, 3);
    v94 = v_shuffle32x4(v90, v91, 0, 5, 2, 3);
    v95 = (uint32_t)v92;
    v96 = (uint32_t)v69;
    v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
    v98 = v_shuffle32x4(v70, v70, 1, 1, 5, 5);
    v99 = v_shuffle32x4(v68, v68, 2, 2, 6, 6);
    *(uint128_t *)local_118 = v_select32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v92, v92, 3, 3, 7, 7), v_shuffle32x4(v91, v87, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v98, v99) & v_fcmp_olt32x4(v97, v99), v_fmul32x4(v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v90, v91, 1, 0, 6, 6), v87, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v97, v98), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v94, v94, 1, 2), v87, 0, 5, 2, 3), v_shuffle32x4(v92, v92, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v93, v93, 0, 2, 5, 4), v87, 4, 1, 2, 3)))));
    v100 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v101 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v100), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v100, v100), v80));
    v102 = v_truncsats32to16x4(v_ftosi_rtz32x4(v101));
    *(uint128_t *)&local_118[16] = v_shuffle32x4(v_shuffle32x4(v80, v_fmuladd32x4(v_fneg32x4(v101), u128(0x4200000042000000, 0x4200000042000000), v80), 4, 5, 2, 3), ((uint128_t)v102 << 64) | v102, 0, 1, 2, 4);
    v103 = v_fmuladd32x4(v68, v68, v_fmuladd32x4(v51, v51, v_fmul32x4(v52, v52)));
    v104 = rsqrtps(v103);
    *(uint128_t *)&local_118[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v103) & v_fmul32x4(v103, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v103, v_fmul32x4(v104, v104)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104));
    sub_140382c60(((struct s_140380920_0 *)(a2)), local_118);
    return 1;
}
