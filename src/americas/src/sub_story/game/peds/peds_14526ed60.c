#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526ed60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/vfx/vfx_1404181e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140418250.h"
#include "americas/src/sub_story/game/renderer/renderer_140438bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14123c390.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5130.h"
#include "americas/src/sub_story/game/peds/peds_14526f730.h"
#include "americas/src/sub_story/game/network/network_1452d8c60.h"
#include "americas/src/sub_story/game/network/network_1452d8c70.h"

void sub_14526ed60(struct s_14526ed60_0 *a1)
{
    void *v1, *v19;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v16, v22, v24, v27, v28, v39, v40, v41, v43,
        v52, v55, v56, v57, v60, v61, v64, v65, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92;
    uint32_t v13, v14, v18, v21, v23, v25, v26, v31, v32, v33, v35, v36, v44, v45, v47, v49, v93, v94,
        v95, v98;
    struct s_14526ed60_32 *v15;
    struct s_14526ed60_33 *v17;
    uint8_t v20, v96;
    float v29, v30, v42;
    uint64_t v34, v37, v38, v46, v48, v50, v51, v53, v54, v58, v59, v62, v63, v66, v67;
    struct s_14526ed60_35 *v97;
    uint128_t local_188;
    uint8_t local_178[44];
    uint8_t local_14c[52];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[12];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_t *)(v1 + 112);
    v3 = *(uint128_t *)(v1 + 80);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_shuffle32x4(v3, 0, 0, 1, 6, 3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v3, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9));
    v11 = atan2f(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v10, v10, 1, 1, 7, 7));
    v12 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2);
    v13 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)(*(uint8_t *)(v1 + 250) - 9) > 2) {
        v14 = 0;
    } else {
        v15 = (struct s_14526ed60_32 *)sub_144dd1230(v13);
        if (v15 == NULL) {
            v14 = 0;
        } else {
            if (v15->f0x14_32 == 0) {
                v16 = 0xccbebc20;
            } else {
                v16 = v15->f0x18_32;
            }
            v12 = v_shuffle32x4(v12, v16, 0, 1, 4, 3);
            v14 = (uint32_t)v15->f0x10_8 & 1;
        }
        v17 = (struct s_14526ed60_33 *)sub_144dc3fe0(v13);
        if (v17 != NULL) {
            if (v17->f0xa0_8 != 0) {
                return;
            }
        }
    }
    v18 = a1->f0x418_32;
    v19 = v1 + 48;
    v20 = *(uint8_t *)v19;
    v21 = *(uint32_u *)&g_14abbef40;
    v22 = v_shuffle64x2(v12, v12, 1, 2);
    v23 = v18 << 16;
    if ((uint8_t)sub_144dd12a0(v20, v13, local_178) == 0) {
        v24 = 0;
    } else {
        v24 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v20 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_178 << 4));
    }
    v25 = a1->f0x410_32;
    v26 = v23 | v14;
    local_188 = v3;
    v27 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
    v30 = as_f32(rsqrtss(as_u32(v29)));
    v31 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v29), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29), 0, 32);
    if (v25 == 0) {
        v32 = v18 + 1;
        a1->f0x10_64 = v12;
        a1->f0x18_32 = v22;
        a1->f0x1c_32 = v21;
        a1->f0x20_32 = v26;
        a1->f0x24_32 = v31;
        a1->f0x28_32 = v11;
        a1->f0x418_32 = v32;
        a1->f0x30_64 = v12;
        a1->f0x38_32 = v22;
        a1->f0x3c_32 = v21;
        v33 = (v32 << 16) | v14;
        a1->f0x40_32 = v33;
        a1->f0x44_32 = v31;
        a1->f0x48_32 = v11;
        a1->f0x410_32 = 2;
        v34 = 2;
        v35 = v33;
        v36 = v32;
    } else {
        v34 = v25;
        v35 = v26;
        v36 = v18;
    }
    v37 = (uint64_t)&a1->f0x10_64 + (((uint32_t)(v34 + 30) & 0x1f) << 5);
    v38 = *(uint64_u *)(v37 + 4);
    v39 = *(uint32_u *)v37;
    v40 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v39, v38, 64, 64), (uint128_t)v38, 0, 2, 5, 7), v39, 0, 1, 2, 4), v12);
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = a1->f0x414_f32;
    v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) >= v42 * v42) {
        v44 = v34 + 1;
        v45 = (uint32_t)v34 + 1;
        v46 = (uint64_t)&a1->f0x10_64 + (((uint32_t)v34 & 0x1f) << 5);
        *(uint64_u *)v46 = v12;
        *(uint32_u *)(v46 + 8) = v22;
        *(uint32_u *)(v46 + 12) = v21;
        *(uint32_u *)(v46 + 16) = v35;
        *(uint32_u *)(v46 + 20) = v31;
        *(uint32_u *)(v46 + 24) = v11;
        a1->f0x410_32 = v45;
        a1->f0x418_32 = v36 + 1;
        if ((uint32_t)v34 == -1) goto L_b25;
        v34 = v45;
        v47 = v44 < 32 ? v44 : 32;
    } else {
        v48 = (uint64_t)&a1->f0x10_64 + (((uint32_t)(v34 - 1) & 0x1f) << 5);
        *(uint64_u *)v48 = v12;
        *(uint32_u *)(v48 + 8) = v22;
        *(uint32_u *)(v48 + 12) = v21;
        *(uint32_u *)(v48 + 16) = v35;
        *(uint32_u *)(v48 + 20) = v31;
        *(uint32_u *)(v48 + 24) = v11;
        v47 = (uint32_t)v34 < 32 ? (uint32_t)v34 : 32;
    }
    v49 = (uint32_t)v34 > 32 ? (uint32_t)v34 : 32;
    v50 = v49 - 1;
    v51 = v47;
    v52 = 0;
    for (;;) {
        v53 = (uint64_t)&a1->f0x10_64 + (((uint32_t)(v50 + v51) & 0x1f) << 5);
        v54 = *(uint64_u *)(v53 + 4);
        v55 = *(uint32_u *)v53;
        v56 = v_shuffle32x4(v_shuffle32x4(insert128(v55, v54, 64, 64), (uint128_t)v54, 0, 2, 5, 7), v55, 0, 1, 2, 4);
        if ((uint32_t)v51 >= v47) {
            v57 = v56;
        } else {
            v58 = (uint64_t)&a1->f0x10_64 + (((uint32_t)(v49 + v51) & 0x1f) << 5);
            v59 = *(uint64_u *)(v58 + 4);
            v60 = *(uint32_u *)v58;
            v57 = v_shuffle32x4(v_shuffle32x4(insert128(v60, v59, 64, 64), (uint128_t)v59, 0, 2, 5, 7), v60, 0, 1, 2, 4);
        }
        if ((uint32_t)(v51 + 1) >= v47) {
            v61 = v57;
        } else {
            v62 = (uint64_t)&a1->f0x10_64 + (((uint32_t)(v49 + v51 + 1) & 0x1f) << 5);
            v63 = *(uint64_u *)(v62 + 4);
            v64 = *(uint32_u *)v62;
            v61 = v_shuffle32x4(v_shuffle32x4(insert128(v64, v63, 64, 64), (uint128_t)v63, 0, 2, 5, 7), v64, 0, 1, 2, 4);
        }
        if ((uint32_t)v51 < 2) {
            v65 = v_fmuladd32x4(v56, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v57));
        } else {
            v66 = (uint64_t)&a1->f0x10_64 + (((uint32_t)(v49 + v51 + 30) & 0x1f) << 5);
            v67 = *(uint64_u *)(v66 + 4);
            v68 = *(uint32_u *)v66;
            v65 = v_shuffle32x4(v_shuffle32x4(insert128(v68, v67, 64, 64), (uint128_t)v67, 0, 2, 5, 7), v68, 0, 1, 2, 4);
        }
        v69 = v_fmuladd32x4(v61, u128(0x3b2aaaab3b2aaaab, 0x3b2aaaab3b2aaaab), v_fmuladd32x4(v57, u128(0x3ea155563ea15556, 0x3ea155563ea15556), v_fmuladd32x4(v56, u128(0x3f1caaab3f1caaab, 0x3f1caaab3f1caaab), v_fmul32x4(v65, u128(0x3d9000003d900000, 0x3d9000003d900000)))));
        v70 = v_fsub32x4(v_fmuladd32x4(u128(0x3e2aaaab3e2aaaab, 0x3e2aaaab3e2aaaab), v_fadd32x4(v65, v57), v_fmuladd32x4(v61, 0, v_fmul32x4(v56, u128(0x3f2aaaab3f2aaaab, 0x3f2aaaab3f2aaaab)))), v69);
        v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = rsqrtps(v73);
        v75 = v_fmuladd32x4(v61, u128(0x3caaaaab3caaaaab, 0x3caaaaab3caaaaab), v_fmuladd32x4(v57, u128(0x3ef555563ef55556, 0x3ef555563ef55556), v_fmuladd32x4(v56, u128(0x3ef555563ef55556, 0x3ef555563ef55556), v_fmul32x4(v65, u128(0x3caaaaa83caaaaa8, 0x3caaaaa83caaaaa8)))));
        v76 = v_fsub32x4(v69, v75);
        v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = rsqrtps(v79);
        v81 = v_fmuladd32x4(v61, u128(0x3d9000003d900000, 0x3d9000003d900000), v_fmuladd32x4(v57, u128(0x3f1caaab3f1caaab, 0x3f1caaab3f1caaab), v_fmuladd32x4(v56, u128(0x3ea155563ea15556, 0x3ea155563ea15556), v_fmul32x4(v65, u128(0x3b2aaac03b2aaac0, 0x3b2aaac03b2aaac0)))));
        v82 = v_fsub32x4(v75, v81);
        v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v86 = rsqrtps(v85);
        v87 = v_fadd32x4(v81, v_fmuladd32x4(u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab), v61, v_fneg32x4(v_fmuladd32x4(u128(0x3f2aaaab3f2aaaab, 0x3f2aaaab3f2aaaab), v57, v_fmuladd32x4(u128(0x3e2aaaac3e2aaaac, 0x3e2aaaac3e2aaaac), v56, v_fmul32x4(v65, 0))))));
        v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
        v91 = rsqrtps(v90);
        v52 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v90) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v90), v_fadd32x4(v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v79) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v79), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v85) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v85)), v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v73) & v_fmul32x4(v73, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v73, v_fmul32x4(v74, v74)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74)), v52)));
        *(uint32_u *)(v53 + 28) = v52;
        if ((uint32_t)v51 > 1) {
            v51 = (uint32_t)v51 - 1;
        } else {
            break;
        }
    }
L_b25:
    sub_14526f500(local_178, v1);
    if (*(uint8_t *)&local_178[4] != 0) {
        v92 = *(uint128_t *)&local_178[16];
        v93 = *(uint32_u *)local_178;
        local_108 = local_188;
        local_118 = v92;
        sub_140438bd0((void *)a1 + 16, &local_118, &local_108, v93);
    }
    if (*(uint8_t *)&local_178[32] == 1) {
        v94 = *(uint32_u *)&local_178[40];
        *(ptr_u *)local_f8 = local_14c;
        v95 = *(uint32_u *)local_178;
        *(uint32_u *)&local_f8[8] = v94;
        v96 = *(uint8_t *)v19;
        v97 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v96 << 3));
        v98 = (uint32_t)(((uint64_t)v1 - v97->f0x0_64) / v97->f0x8_32) & 0x1ffff;
        sub_140438da0((((uint32_t)v96 & 0x1f) << 17) | v98 | ((*(uint32_u *)(v97->f0x28_64 + ((uint64_t)v98 << 2)) << 5) & 0xffc00000), (void *)a1 + 16, local_f8, v95);
    }
    return;
}

void sub_14526f500(struct s_14526f500_0 *a1, struct s_14526f500_1 *a2)
{
    void *v1, *v15, *v19, *v24, *v25;
    uint32_t v2, v17, v23;
    struct s_14526f500_32 *v3;
    uint8_t v4;
    uint64_t v5, v9, v10, v11, v12, v14, v18, v20, v21, v22;
    struct s_14526f500_33 *v6;
    struct s_14526f500_34 *v7;
    uint16_t v8;
    struct s_14526f500_35 *v13;
    uint128_t v16;
    uint8_t local_b8[44];
    uint8_t local_8c[12];
    uint32_t local_7c;
    uint8_t local_78[8];
    uint8_t local_70[48];

    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    v1 = (void *)a1 + 16;
    *(uint128_t *)v1 = 0;
    a1->f0x20_8 = 0;
    a1->f0x24_64 = 4;
    sub_140418250(&local_7c, a2);
    v2 = local_7c;
    v3 = (struct s_14526f500_32 *)sub_1404181e0(v2);
    if (v3 == NULL) {
        return;
    }
    a1->f0x0_32 = v2;
    v4 = a2->f0xfa_8;
    if ((uint8_t)((((uint64_t)v2 & 0xffffffffffffff00) | v4) - 9) > 2) {
        if (v4 != 1) {
            return;
        }
        v5 = sub_144eb3750(a2->f0x9c_32);
        if (v5 == *(uint64_u *)&g_14ab56e38) {
            return;
        }
        v6 = (struct s_14526f500_33 *)sub_1452d8c60(v3->f0x34_32);
        if (v6 == NULL) {
            return;
        }
        v7 = (struct s_14526f500_34 *)sub_1452d8c70(v6->f0x10_32);
        if (v7 == NULL) {
            return;
        }
        *(uint64_u *)local_78 = 4;
        *(ptr_u *)&local_8c[4] = (void *)a1 + 36;
        v8 = v7->f0x10_16;
        if (v8 != 0) {
            v9 = v8 < 4 ? (uint32_t)v8 : 4;
            v10 = 0;
            v11 = 0;
            do {
                v12 = *(uint64_u *)(a2->f0x0_64 + 176);
                if (v12 != (uint64_t)class_1462e6510__vf22) {
                    v13 = (struct s_14526f500_35 *)((fn_t)v12)(a2);
                } else {
                    v13 = (struct s_14526f500_35 *)class_1462e6510__vf22((struct class_1462e6510 *)a2);
                }
                v14 = sub_140047dc0(v13, *(uint32_u *)(v7->f0x8_64 + (v10 << 2)), local_8c);
                v15 = (void *)v13->f0x28_64;
                if (((v15 != NULL) & (uint8_t)v14) == 1) {
                    v16 = *(uint128_t *)(v15 + (int64_t)*(int32_u *)local_8c * 80 + 16);
                    v17 = v11 + 1;
                    *(uint32_u *)&local_78[4] = v17;
                    v18 = (uint64_t)local_70 + (uint64_t)(uint32_t)v11 * 12;
                    *(uint64_u *)v18 = v16;
                    *(uint32_u *)(v18 + 8) = (uint32_t)(v16 >> 64);
                    v11 = v17;
                }
                v10 = v10 + 1;
            } while (v9 != v10);
            v19 = *(ptr_u *)&local_8c[4];
            a1->f0x20_8 = 1;
            if ((void *)local_78 == v19) {
                return;
            }
            a1->f0x28_32 = 0;
            if ((uint32_t)v11 == 0) {
                return;
            }
            if ((uint32_t)v11 > 4) {
                *(uint32_u *)v19 = v11;
            }
            v20 = (uint64_t)local_b8 + (uint64_t)(uint32_t)v11 * 12 + 72;
            v21 = 0;
            for (;;) {
                v22 = (uint64_t)local_b8 + v21;
                v23 = *(uint32_u *)(v22 + 80);
                v24 = (void *)a1 + v21;
                *(uint64_u *)(v24 + 44) = *(uint64_u *)(v22 + 72);
                *(uint32_u *)(v24 + 52) = v23;
                if (v21 + (uint64_t)local_70 + 12 == v20) {
                    a1->f0x28_32 = v11;
                    return;
                }
                v21 = v21 + 12;
            }
        }
        a1->f0x20_8 = 1;
        if ((uint64_t)local_78 == *(uint64_u *)&local_8c[4]) {
            return;
        }
        v11 = 0;
        a1->f0x28_32 = v11;
    } else if (sub_14526f730(v3->f0x2c_32) != 0) {
        a1->f0x4_8 = 1;
        v25 = (void *)a2->f0x20_64;
        *(uint128_t *)v1 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v25 + 64), *(uint128_u *)(v25 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    return;
}
