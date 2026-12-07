#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14380cad0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa5230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"

void sub_14380cad0(struct s_14380cad0_0 *a1, struct s_14380cad0_1 *a2, struct s_14380cad0_2 *a3, struct s_14380cad0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v14, v21, v29, v51, v98, v102, v103;
    struct s_144e2aa00_0 *v2;
    struct s_144f485a0_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v22, v23, v24, v25,
        v26, v27, v28, v32, v33, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v99;
    bool v15;
    uint64_t v30, v31, v100, v104;
    float v34, v35, v36, v52, v53;
    void *v37, *v38, *v39, *v40, *v101, *v105;
    uint8_t local_138[64];
    uint128_t local_f8;
    uint128_t local_e8;

    if (a3 == NULL) {
        return;
    }
    v1 = a1->f0x0_32;
    if (((a4 == NULL) | (v1 == -1)) != 0) {
        return;
    }
    v2 = (struct s_144e2aa00_0 *)sub_144f485a0(a3->f0x18_64);
    sub_144e2aa00(v2, v1, local_138);
    v3 = (struct s_144f485a0_0 *)a3->f0x18_64;
    v4 = *(uint32_u *)&local_138[52];
    v5 = *(uint32_u *)&local_138[56];
    v6 = *(uint128_t *)&local_138[48];
    v7 = *(uint128_t *)((void *)v3 + 128);
    v8 = *(uint128_t *)((void *)v3 + 80);
    v9 = *(uint128_t *)((void *)v3 + 96);
    v10 = *(uint128_t *)((void *)v3 + 112);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = *(uint32_u *)&local_138[48];
    v13 = v_fmuladd32x4(v10, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v8)));
    local_e8 = v_fadd32x4(v13, v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v7));
    sub_1400e2180(a4->f0x8_64, &local_f8, &local_e8);
    v14 = a1->f0x4_32;
    v15 = v14 > 5;
    if (v15) {
        v16 = *(uint32_u *)&g_14abbef4c;
        v17 = *(uint128_t *)((void *)a1 + 16);
        v18 = *(uint128_t *)((void *)a1 + 32);
    } else {
        v19 = *(uint128_t *)a6;
        v20 = *(uint32_u *)&g_14abbef54;
        v21 = v14 & 0x1f;
        v22 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_shuffle32x4(v13, v13, 2, 0, 5, 7)))), *(uint128_u *)a5), local_f8));
        v23 = v_shuffle32x4(v_fmul32x4(v9, v22), 0, 0, 1, 2, 7);
        v24 = v_shuffle32x4(v_fmul32x4(v10, v22), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        if (lshr32(3, v21) & 1) {
            v29 = 1;
            v30 = 36;
            v31 = 40;
        } else if (lshr32(12, v21) & 1) {
            v29 = 3;
            v30 = 32;
            v31 = 40;
        } else {
            v32 = v_shuffle32x4(v_fmul32x4(v22, v8), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v29 = 5;
            v28 = v27;
            v30 = 32;
            v27 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v31 = 36;
        }
        v34 = a1->f0x8_f32;
        if (v14 != v29) {
            v34 = as_f32(as_u32(v34) ^ 0x80000000);
        }
        v35 = *(float_u *)&g_14abbef4c;
        v36 = v34 * v35;
        v37 = (void *)a1 + v30;
        *(float_u *)v37 = f32_fma(v36, as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < -5.0f), 0, 32), 0xc0a00000, insert128(0x40a00000, as_u32(f32_min_x86(5.0f, as_f32((uint32_t)v28))), 0, 32))), *(float_u *)v37);
        v38 = (void *)a1 + v31;
        *(float_u *)v38 = f32_fma(v36, as_f32((uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < -5.0f), 0, 32), 0xc0a00000, insert128(0x40a00000, as_u32(f32_min_x86(5.0f, as_f32((uint32_t)v27))), 0, 32))), *(float_u *)v38);
        v39 = (void *)a1 + 16;
        v17 = *(uint128_t *)v39;
        v40 = (void *)a1 + 32;
        v18 = *(uint128_t *)v40;
        if (v14 == 4) {
            v41 = (uint128_t)as_u32(v35 * 5.0f);
            v42 = (uint32_t)as_u128(powf(0.54f, v35));
            v43 = v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v41, v41, 0, 0, 0, 0), v18));
            *(uint128_t *)v40 = v43;
            v44 = *(uint32_u *)&g_14abbef4c;
            v45 = v_fmuladd32x4(v43, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v17);
            *(uint128_t *)v39 = v45;
            goto L_b17;
        }
        v16 = (uint128_t)as_u32(v35);
    }
    v46 = (uint128_t)as_u32(as_f32((uint32_t)v16) * 25.0f);
    v47 = (uint32_t)as_u128(powf(0.3f, v16));
    v48 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v46, v46, 0, 0, 0, 0), v18), v_shuffle32x4(v47, v47, 0, 0, 0, 0));
    *(uint128_t *)((void *)a1 + 32) = v48;
    v49 = *(uint32_u *)&g_14abbef4c;
    v45 = v_fmuladd32x4(v48, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v17);
    *(uint128_t *)((void *)a1 + 16) = v45;
    if (!v15) {
        v50 = v_shuffle64x2(v45, v45, 1, 2);
        v51 = v14 & 0x1f;
        if (lshr32(3, v51) & 1) {
            if (!(as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)) * as_f32((uint32_t)v6) * as_f32((uint32_t)v50) > 0.0f)) {
                v52 = as_f32((uint32_t)v50);
            } else {
                a1->f0x18_32 = 0;
                a1->f0x28_f32 = as_f32((uint32_t)v_shuffle64x2(v48, v48, 1, 2)) * -0.5f;
                v52 = 0.0f;
            }
            v53 = as_f32((uint32_t)v_shuffle32x4(v45, v45, 1, 1, 3, 3));
            if (0.0f > v53 * as_f32((uint32_t)v6)) {
                a1->f0x14_32 = 0;
                a1->f0x24_f32 = as_f32((uint32_t)v_shuffle32x4(v48, v48, 1, 1, 3, 3)) * -0.5f;
                v53 = 0.0f;
            }
            *(float_u *)&local_138[4] = v52;
            *(float_u *)&local_138[8] = v53;
            *(float_u *)local_138 = f32_sqrt(f32_max_x86(0.1f, f32_fma(-v52, v52, -(v53 * v53)) + 1.0f));
            goto L_14380ceb0;
        }
        if (lshr32(12, v51) & 1) {
            *(uint32_u *)&local_138[16] = v50;
            *(uint32_u *)&local_138[24] = v45;
            goto L_14380ceb0;
        }
    L_b17:
        *(uint64_u *)&local_138[32] = v_shuffle32x4(v45, v45, 1, 0, 6, 7);
    }
L_14380ceb0:
    v54 = *(uint128_t *)local_138;
    v55 = *(uint128_t *)&local_138[32];
    v56 = *(uint128_t *)&local_138[16];
    v57 = v_shuffle32x4(v54, v55, 0, 4, 1, 5);
    v58 = v_shuffle32x4(v56, 0, 0, 4, 1, 5);
    v59 = v_shuffle32x4(v_shuffle32x4(v54, v55, 2, 6, 3, 7), v_shuffle32x4(v56, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v60 = v_shuffle32x4(v57, v58, 0, 4, 1, 5);
    v61 = v_shuffle32x4(v57, v58, 2, 6, 3, 7);
    v62 = v_fmuladd32x4(v59, v59, v_fmuladd32x4(v61, v61, v_fmul32x4(v60, v60)));
    v63 = rsqrtps(v62);
    v64 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v62, v_fmul32x4(v63, v63)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63);
    v65 = (uint32_t)v64;
    v66 = v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v54);
    v67 = v_fmul32x4(v_shuffle32x4(v64, v64, 1, 1, 5, 5), v56);
    v68 = v_fmul32x4(v_shuffle32x4(v64, v64, 2, 2, 6, 6), v55);
    v69 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
    v70 = v_shuffle32x4(v68, v_shuffle32x4(v66, v67, 0, 5, 2, 3), 4, 5, 2, 3);
    v71 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v72 = v_shuffle32x4(v_shuffle32x4(v66, v67, 4, 5, 2, 3), v68, 0, 5, 2, 3);
    v73 = v_shuffle32x4(v72, v72, 1, 2, 4, 4);
    v74 = v_fadd32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 6), v_shuffle32x4(v70, v70, 1, 2, 4, 5));
    v75 = v_fadd32x4(v74, v_shuffle32x4(v70, v70, 0, 1, 6, 4));
    v76 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)), 0);
    v77 = (uint32_t)v_fcmp_olt32x4(0, v75);
    v78 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v70, v74), v75, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v79 = rsqrtps(v78);
    v80 = v_shuffle32x4(v67, v67, 1, 1, 5, 5);
    v81 = v_shuffle32x4(v68, v68, 2, 2, 6, 6);
    v82 = v_shuffle32x4(v_shuffle32x4(v67, v68, 4, 5, 2, 3), v66, 2, 0, 5, 4);
    v83 = (uint32_t)v66;
    v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
    v85 = v_fadd32x4(v82, v73);
    v86 = v_fsub32x4(v82, v73);
    v87 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v88 = v_shuffle32x4(v85, v86, 4, 1, 2, 3);
    v89 = v_shuffle32x4(v85, v86, 0, 5, 2, 3);
    v90 = (uint32_t)v87;
    v91 = v_select32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v87, v87, 3, 3, 7, 7), v_shuffle32x4(v86, v78, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v84, v81) & v_fcmp_olt32x4(v80, v81), v_fmul32x4(v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v85, v86, 1, 0, 6, 6), v78, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v84, v80), v_fmul32x4(v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v89, v89, 1, 2), v78, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v88, v88, 0, 2, 5, 4), v78, 4, 1, 2, 3)))));
    v92 = v_fmul32x4(v91, v91);
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
    v95 = rsqrtps(v94);
    v96 = rcpps(v64);
    v97 = v76 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v96, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))), v96, v96);
    v98 = a2->f0x4_32;
    v99 = v_shuffle32x4(*(uint128_t *)&local_138[48], (uint128_t)((a1->f0x0_32 << 16) | 0x200), 0, 1, 2, 4);
    if (v98 != a2->f0x0_32) {
        v100 = v98;
        v101 = (void *)a2->f0x8_64;
    } else {
        v102 = (v98 > 1 ? v98 >> 1 : 1) + v98;
        v101 = (void *)sub_144d9c140(16, ((uint64_t)v102 << 4) + ((uint64_t)v102 << 5));
        v103 = a2->f0x4_32;
        if (v103 != 0) {
            memcpy(v101, a2->f0x8_64, ((uint64_t)v103 << 4) + ((uint64_t)v103 << 5));
        }
        v104 = a2->f0x8_64;
        if (v104 != 0) {
            sub_144d9c130(v104);
        }
        a2->f0x8_64 = (uint64_t)v101;
        a2->f0x0_32 = v102;
        v100 = a2->f0x4_32;
    }
    a2->f0x4_32 = v100 + 1;
    v105 = v101 + (uint64_t)(uint32_t)v100 * 48;
    *(uint128_t *)v105 = v_select32x4(v76, v_fmul32x4(v91, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95)), u128(0x3f80000000000000, 0x0));
    *(uint128_t *)(v105 + 16) = v99;
    *(uint128_t *)(v105 + 32) = v97;
    return;
}
