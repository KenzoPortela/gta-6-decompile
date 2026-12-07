#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1419364d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/network/network_1406894d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141209310.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c2270.h"
#include "americas/src/sub_story/game/network/network_141b2e3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448fc4f0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

void sub_1419364d0(struct class_146696f80 *a1, struct s_1419364d0_1 *a2)
{
    struct s_1419364d0_32 *v1, *v59;
    void *v2, *v4, *v17, *v44;
    struct s_1419364d0_33 *v3;
    uint64_t v5, v6, v11, v19, v29, v39, v46, v51, v63;
    uint128_t v7, v10, v12, v13, v14, v15, v16, v18, v20, v21, v22, v23, v24, v25, v30, v33, v34, v35,
        v36, v37, v38, v40, v41, v42, v43, v50, v52, v53, v54, v55, v58, v61, v62, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101;
    uint8_t v8;
    uint32_t v9, v45, v49, v60;
    struct s_1419364d0_35 *v26;
    struct s_1419364d0_37 *v27;
    uint16_t v28;
    float v31, v56;
    struct s_1419364d0_38 *v32;
    struct s_1419364d0_40 *v47;
    struct s_1419364d0_42 *v48;
    bool v57;
    uint32_t local_184;
    uint8_t local_180[6];
    uint8_t local_178[80];
    uint8_t local_120[16];
    uint8_t local_108[26];

    v1 = (struct s_1419364d0_32 *)a1->f0x3b30_64;
    v2 = (void *)v1->f0x10_64;
    *(ptr_u *)&local_178[64] = v1;
    v3 = (struct s_1419364d0_33 *)sub_144e62f40(v2);
    v4 = (void *)(uint64_t)a1->vt;
    local_184 = v3->f0x90_32;
    ((struct class_146696f80_vtbl *)v4)->vf17(a1, local_178);
    v5 = 0;
    v6 = 0xffffffffffffffc0;
    v7 = 0;
    do {
        v8 = *(uint8_t *)(sub_14139c410(*(uint64_u *)(a1->f0x3b30_64 + 8)) + v5 + 74);
        *(ptr_u *)&local_108[8] = a1;
        *(uint8_t *)&local_108[16] = v8;
        *(uint16_u *)&local_108[24] = v5;
        *(ptr_u *)local_108 = (void *)&g_14669deb0;
        sub_14505efe0(local_108, local_178, 0);
        v9 = *(uint32_u *)&local_178[8];
        if (v9 == (uint32_t)sub_144e05fa0(a1->f0x8_64)) {
            v10 = u128(0x3f80000000000000, 0x0);
        } else {
            v11 = a1->vt->vf30(a1, v9);
            a1->vt->vf33(a1, (uint32_t)v11, local_178);
            v10 = *(uint128_t *)local_178;
        }
        v12 = v_shuffle32x4(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10, 0, 1, 2, 7);
        v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v14 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
        v15 = v_fmuladd32x4(v14, 0x3f800000, v_fmul32x4(v13, u128(0x80000000bf800000, 0x8000000080000000)));
        v16 = v_fadd32x4(v15, v15);
        v17 = (void *)a2 + v6;
        *(uint128_t *)(v17 + 320) = v_fadd32x4(v_fmuladd32x4(v16, v_shuffle32x4(v10, v10, 3, 3, 7, 7), u128(0x8000000080000000, 0xbf80000080000000)), v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v13)));
        if (v9 == (uint32_t)sub_144e05fa0(a1->f0x8_64)) {
            v18 = u128(0x3f80000000000000, 0x0);
        } else {
            v19 = a1->vt->vf30(a1, v9);
            a1->vt->vf33(a1, (uint32_t)v19, local_178);
            v18 = *(uint128_t *)local_178;
        }
        v20 = v_shuffle32x4(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v18, 0, 1, 2, 7);
        v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        v22 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
        v23 = v_fmuladd32x4(v22, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v21, 0x3f800000));
        v24 = v_fadd32x4(v23, v23);
        *(uint128_t *)(v17 + 256) = v_fadd32x4(v_fmuladd32x4(v24, v_shuffle32x4(v18, v18, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v21)));
        sub_1451e9330(a1, v9, local_120, 0);
        if (*(uint64_u *)local_120 == 0) {
            v25 = 0;
        } else {
            sub_1451e9320(*(uint64_u *)&local_120[8], local_180);
            v26 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)local_180 << 4));
            v27 = *(ptr_u *)(v26->f0x8_64 + 32);
            if (v27->f0x10_8 == 6) {
                v28 = *(uint16_u *)&local_180[4];
                if (v28 != 0xfffe) {
                    v29 = sub_1403dc2f0(v26, v28);
                    v27 = *(ptr_u *)(v27->f0x70_64 + ((uint64_t)(uint16_t)v29 << 3));
                }
            }
            v30 = v_fsub32x4(*(uint128_t *)((void *)v27 + 32), *(uint128_u *)((void *)v27 + 48));
            a1->vt->vf17(a1, local_178);
            v31 = 1.0f + *(float_u *)&local_178[28];
            v32 = *(ptr_u *)*(uint64_u *)&local_178[64];
            if (*(uint32_u *)(sub_141209310(v32->f0x68_64, v32->f0x7c_8) + 8) == 0) {
                v33 = insert128(0x3f800000, as_u32(v31 * (as_f32((uint32_t)v30) * 0.5f)), 0, 32);
                v34 = v_shuffle32x4(v33, v33, 0, -1, -1, 4);
            } else {
                v35 = insert128(0x3f800000, as_u32(v31 * (-0.5f * as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 3, 3)))), 0, 32);
                v34 = v_shuffle32x4(v35, v35, -1, 4, -1, -1);
            }
            sub_14536b740(*(uint64_u *)local_120, *(uint64_u *)&local_120[8], local_178);
            v36 = (uint32_t)v34;
            v25 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), *(uint128_u *)&local_178[32], v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), *(uint128_u *)&local_178[16], v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_t *)local_178, *(uint128_u *)&local_178[48])));
        }
        *(uint128_t *)(v17 + 192) = v25;
        if (v9 == (uint32_t)sub_144e05fa0(a1->f0x8_64)) {
            v37 = u128(0x3f80000000000000, 0x0);
            v38 = 0;
        } else {
            v39 = a1->vt->vf30(a1, v9);
            a1->vt->vf33(a1, (uint32_t)v39, local_178);
            v37 = *(uint128_t *)local_178;
            v38 = *(uint128_t *)&local_178[16];
        }
        v40 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
        v41 = v_fneg32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7));
        v42 = v_fmuladd32x4(v41, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v40, v_shuffle32x4(v25, v25, 2, 0, 5, 7)));
        v43 = v_fadd32x4(v42, v42);
        v44 = v17 + 384;
        *(uint128_t *)v44 = v_fadd32x4(v_fmuladd32x4(v43, v_shuffle32x4(v37, v37, 3, 3, 7, 7), v_fadd32x4(v25, v38)), v_fmuladd32x4(v41, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v40)));
        if (v5 == 0) {
            v45 = a2->f0x148_32;
            a2->f0x194_32 = v45;
            v7 = v45;
        } else if (v5 != 1) {
            v46 = 2;
            goto L_b21;
        }
        v47 = *(ptr_u *)a1->f0x3b30_64;
        v46 = (uint32_t)*(uint8_t *)(sub_141209310(v47->f0x68_64, v47->f0x7c_8) + 12) | 2;
    L_b21:
        sub_14505efe0(local_108, local_178, v46);
        v48 = *(ptr_u *)local_178;
        v49 = *(uint32_u *)&local_178[8];
        if (v49 == (uint32_t)sub_144e05fa0(v48->f0x8_64)) {
            v50 = 0;
        } else {
            v51 = VCALL(v48, 30)(v48, v49);
            VCALL(v48, 33)(v48, (uint32_t)v51, local_178);
            v50 = *(uint128_t *)&local_178[16];
        }
        v52 = v_fsub32x4(v50, *(uint128_u *)v44);
        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = as_f32(rsqrtss((uint32_t)v55));
        *(uint32_u *)((void *)a2 + (v5 << 2) + 384) = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v55)), 0, 32) & insert128(v55, as_u32(f32_fma(f32_fma(-0.5f, v56 * v56 * as_f32((uint32_t)v55), 0.5f), v56, v56) * as_f32((uint32_t)v55)), 0, 32);
        v5 = v5 + 1;
        v6 = v6 + 16;
    } while (v5 != 4);
    v57 = ((uint8_t)local_184 & 1) == 0;
    if (v57) {
        v58 = 0;
    } else {
        a1->vt->vf19(a1, local_178, 1);
        v58 = *(uint128_t *)local_178;
    }
    v59 = (struct s_1419364d0_32 *)a1->f0x3b30_64;
    *(uint128_t *)&local_178[64] = v58;
    v60 = *(uint32_u *)(sub_141b2ec10(v59->f0x8_64) + 520);
    if (v60 == (uint32_t)sub_144e05fa0(a1->f0x8_64)) {
        v61 = u128(0x3f80000000000000, 0x0);
        v62 = 0;
    } else {
        v63 = a1->vt->vf30(a1, v60);
        a1->vt->vf33(a1, (uint32_t)v63, local_178);
        v61 = *(uint128_t *)local_178;
        v62 = *(uint128_t *)&local_178[16];
    }
    v64 = v_fadd32x4(v61, v61);
    v65 = v_shuffle32x4(v61, v61, 3, 3, 7, 7);
    v66 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
    v67 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
    v68 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
    v69 = v_shuffle32x4(v64, v64, 2, 0, 5, 7);
    v70 = v_fmuladd32x4(v67, v64, v_fmul32x4(v68, v65));
    v71 = v_fmuladd32x4(v_fneg32x4(v65), v69, v_fmul32x4(v66, v64));
    v72 = v_fmuladd32x4(v_fneg32x4(v69), v67, v_fneg32x4(v_fmuladd32x4(v66, v68, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v73 = v_shuffle32x4(v72, v_shuffle32x4(v70, v71, 0, 5, 2, 3), 4, 5, 2, 3);
    v74 = v_shuffle32x4(v71, v_shuffle32x4(v72, v70, 0, 5, 2, 3), 4, 5, 2, 3);
    v75 = v_fsub32x4(v_shuffle32x4(v58, v7, 0, 1, 4, 3), v62);
    v76 = v_shuffle32x4(v70, v_shuffle32x4(v71, v72, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)a2 = v74;
    *(uint128_t *)((void *)a2 + 16) = v76;
    *(uint128_t *)((void *)a2 + 32) = v73;
    *(uint128_t *)((void *)a2 + 48) = v62;
    v77 = v_shuffle32x4(v_fmul32x4(v74, 0x3f800000), 0, 0, 1, 2, 7);
    v78 = v_shuffle32x4(v_fmul32x4(v76, 0x3f800000), 0, 0, 1, 2, 7);
    v79 = v_shuffle32x4(v_fmul32x4(v73, 0x3f800000), 0, 0, 1, 2, 7);
    v80 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v74), 0, 0, 1, 2, 7);
    v81 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v76), 0, 0, 1, 2, 7);
    v82 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v73), 0, 0, 1, 2, 7);
    v83 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v74), 0, 0, 1, 2, 7);
    v84 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v76), 0, 0, 1, 2, 7);
    v85 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v73), 0, 0, 1, 2, 7);
    v86 = v_fadd32x4(v_shuffle32x4(v77, v78, 0, 2, 4, 6), v_shuffle32x4(v77, v78, 1, 3, 5, 7));
    v87 = v_shuffle32x4(v_fmul32x4(v74, v75), 0, 0, 1, 2, 7);
    v88 = v_shuffle32x4(v_fmul32x4(v76, v75), 0, 0, 1, 2, 7);
    v89 = v_shuffle32x4(v_fmul32x4(v73, v75), 0, 0, 1, 2, 7);
    v90 = v_fadd32x4(v_shuffle32x4(v79, v78, 0, 2, 4, 6), v_shuffle32x4(v79, v78, 1, 3, 5, 7));
    v91 = v_fadd32x4(v_shuffle32x4(v89, v88, 0, 2, 4, 6), v_shuffle32x4(v89, v88, 1, 3, 5, 7));
    v92 = v_fadd32x4(v_shuffle32x4(v87, v88, 0, 2, 4, 6), v_shuffle32x4(v87, v88, 1, 3, 5, 7));
    v93 = v_fadd32x4(v_shuffle32x4(v83, v84, 0, 2, 4, 6), v_shuffle32x4(v83, v84, 1, 3, 5, 7));
    *(uint128_t *)((void *)a2 + 64) = v_fadd32x4(v_shuffle32x4(v86, v90, 0, 2, 4, 6), v_shuffle32x4(v86, v90, 1, 3, 5, 7));
    v94 = v_fadd32x4(v_shuffle32x4(v85, v84, 0, 2, 4, 6), v_shuffle32x4(v85, v84, 1, 3, 5, 7));
    v95 = v_fadd32x4(v_shuffle32x4(v80, v81, 0, 2, 4, 6), v_shuffle32x4(v80, v81, 1, 3, 5, 7));
    *(uint128_t *)((void *)a2 + 80) = v_fadd32x4(v_shuffle32x4(v93, v94, 0, 2, 4, 6), v_shuffle32x4(v93, v94, 1, 3, 5, 7));
    v96 = v_fadd32x4(v_shuffle32x4(v82, v81, 0, 2, 4, 6), v_shuffle32x4(v82, v81, 1, 3, 5, 7));
    *(uint128_t *)((void *)a2 + 96) = v_fadd32x4(v_shuffle32x4(v95, v96, 0, 2, 4, 6), v_shuffle32x4(v95, v96, 1, 3, 5, 7));
    *(uint128_t *)((void *)a2 + 112) = v_fadd32x4(v_shuffle32x4(v92, v91, 0, 2, 4, 6), v_shuffle32x4(v92, v91, 1, 3, 5, 7));
    a2->f0x190_f32 = as_f32((uint32_t)v_shuffle64x2(v62, v62, 1, 2)) - as_f32((uint32_t)v7);
    if (v57) {
        v97 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v98 = *(uint128_u *)&local_178[64];
        v99 = v_shuffle64x2(v98, v98, 1, 0);
        v100 = insert128(v99, as_u32(as_f32((uint32_t)v99) - as_f32((uint32_t)v7)), 0, 32);
        a1->vt->vf18(a1, local_178, 1);
        v97 = v_fmax_x86_32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_fmul32x4(v_shuffle32x4(*(uint128_t *)local_178, v100, 0, 4, 2, 3), 0x3f6adcc53ad47802));
    }
    v101 = v_shuffle32x4(v97, v97, 1, 1, 3, 3);
    sub_1448fc4f0((void *)a2 + 408, v101, v97, f32_sqrt(as_f32((uint32_t)v101) * 0.101936795f) * 3.1347961f);
    return;
}
