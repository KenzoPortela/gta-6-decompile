#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142ade1c0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_14006ae00.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040df00.h"
#include "americas/src/sub_story/game/stats/stats_1404e24f0.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/task/ai_14058eb40.h"
#include "americas/src/sub_story/game/animation/animation_1406816d0.h"
#include "americas/src/sub_story/game/stats/stats_1408ad090.h"
#include "americas/src/sub_story/game/camera/camera_140f0e880.h"
#include "americas/src/sub_story/game/peds/peds_1410432e0.h"
#include "americas/src/sub_story/game/text/text_141542940.h"
#include "americas/src/sub_story/game/control/control_1417eb210.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0da0.h"
#include "americas/src/sub_story/game/audio/audio_1419b0e80.h"

int8_t class_1465369b0::vf16(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];

    v1 = *(uint128_t *)(((char *)(a3)) + 32);
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)(((char *)(a3)) + 16);
    v4 = *(uint128_t *)(((char *)(a3)) + 48);
    v5 = v_shuffle32x4(v2, v1, 0, 4, 1, 5);
    v6 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v_shuffle32x4(v2, v1, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v12 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v5, v6, 2, 6, 3, 7);
    v14 = v_fmuladd32x4(v11, v11, v_fmuladd32x4(v13, v13, v_fmul32x4(v12, v12)));
    v15 = rsqrtps(v14);
    v16 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15);
    v17 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rcpps(v16);
    v20 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v21 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v22 = v_fmul32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 16), *(uint128_u *)a2)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19) & v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), 0));
    v23 = v_fmuladd32x4(v_fneg32x4(v8), v21, v_fmul32x4(v20, v7));
    v24 = v_fmuladd32x4(v_fneg32x4(v20), v9, v_fmul32x4(v10, v21));
    v25 = v_fmuladd32x4(v_fneg32x4(v10), v7, v_fmul32x4(v9, v8));
    v26 = v_shuffle32x4(v_fmul32x4(v23, v1), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rcpps(v28);
    v30 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29);
    v31 = v_shuffle32x4(v24, 0, 0, 4, 1, 5);
    v32 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 16), v4), v30);
    v33 = v_fmul32x4(v30, v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 32), v4));
    v34 = v_shuffle32x4(v25, v23, 0, 4, 1, 5);
    v35 = v_shuffle32x4(v_shuffle32x4(v25, v23, 2, 6, 3, 7), v_shuffle32x4(v24, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v36 = v_shuffle32x4(v34, v31, 0, 4, 1, 5);
    v37 = v_shuffle32x4(v34, v31, 2, 6, 3, 7);
    v38 = (uint32_t)v32;
    v39 = (uint32_t)v33;
    v40 = this->f0x30_32;
    local_f8 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    local_e8 = v_fmuladd32x4(v35, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v36)));
    local_d8 = v_fmuladd32x4(v35, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v36)));
    local_108 = v22;
    sub_14052dc00(&local_c8, &local_d8, &local_e8, &local_f8, ((uint64_t)(&local_108)), ((uint64_t)(local_98)), ((uint64_t)(local_a8)), ((uint64_t)(local_b8)));
    return local_c8 != 0;
}

void *class_1465369b0::vf17(void *a2, void *a3, uint8_t a4)
{
    uint128_t xmm15;
    uint128_t xmm5;
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v19, v22, v23, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v85, v86, v87;
    float v8, v9, v10, v11, v12, v16, v17, v24, v29, v84;
    uint64_t v13, v14, v15, v18, v20, v21;

    v1 = ((char *)((void *)this)) + 32;
    v2 = ((char *)((void *)this)) + 16;
    v3 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = this->f0x30_f32;
    v9 = v8 * v8;
    v10 = v8 * 4.1887894f * v9;
    v11 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6));
    v12 = f32_fma(v11, v9 * 3.1415927f, v10);
    if (a4 == 0) {
        v13 = *(uint64_u *)a3;
        v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
        if (!(v10 > v12 * ((float)(int32_t)((uint32_t)v14 & 0x7fffff) * 1.1920929e-7f))) {
            do {
                v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
                v14 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
                v16 = f32_fma(2.3841858e-7f, (float)(int32_t)((uint32_t)v15 & 0x7fffff), -1.0f);
                v17 = f32_fma(2.3841858e-7f, (float)(int32_t)((uint32_t)v14 & 0x7fffff), -1.0f);
            } while (f32_fma(v17, v17, v16 * v16) >= 1.0f);
            v18 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
            *(uint64_u *)a3 = v18;
            v19 = insert128(xmm5, as_u32((float)(int32_t)((uint32_t)v18 & 0x7fffff) * 1.1920929e-7f), 0, 32);
            goto L_b17;
        }
        do {
            v20 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
            v21 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
            v22 = v_fmuladd32x4(u128(0x3480000034800000, 0x3480000034800000), v_sitof32x4(insert128((uint128_t)(uint32_t)v20, (uint32_t)v21, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v14 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
            v23 = v_fmul32x4(v22, v22);
            v24 = f32_fma(2.3841858e-7f, (float)(int32_t)((uint32_t)v14 & 0x7fffff), -1.0f);
            v25 = insert128(xmm15, as_u32(v24), 0, 32);
        } while (f32_fma(v24, v24, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) >= 1.0f);
        *(uint64_u *)a3 = v14;
    } else {
        if (!(v10 > v12 * as_f32((uint32_t)sub_1408adac0()))) {
            do {
                v16 = f32_fma(2.0f, as_f32((uint32_t)sub_1408adac0()), -1.0f);
                v17 = f32_fma(2.0f, as_f32((uint32_t)sub_1408adac0()), -1.0f);
            } while (f32_fma(v17, v17, v16 * v16) >= 1.0f);
            v19 = sub_1408adac0();
            goto L_b17;
        }
        do {
            v26 = sub_1408adac0();
            v27 = sub_1408adac0();
            v28 = sub_1408adac0();
            v29 = f32_fma(2.0f, as_f32((uint32_t)v28), -1.0f);
            v25 = insert128(v28, as_u32(v29), 0, 32);
            v22 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v26, v27, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v30 = v_fmul32x4(v22, v22);
        } while (f32_fma(v29, v29, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))) >= 1.0f);
    }
    v31 = *(uint128_t *)v2;
    v32 = *(uint128_t *)v1;
    v33 = v_fsub32x4(v32, v31);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33);
    v39 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
    v40 = v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v41 = v_fcmp_olt32x4(v40, v_shuffle32x4(v40, v40, 1, 2, 4, 7)) & v_fcmp_ole32x4(v40, v_shuffle32x4(v40, v40, 2, 0, 5, 7));
    v42 = v_shuffle32x4(v41, v41, 2, 3, 6, 7);
    v43 = (v_shuffle32x4(0, v_eq32x4(v42, v42) ^ (v42 | (v41 | v_shuffle32x4(v41, v41, 1, 1, 5, 5))), 4, 1, 2, 3) | v41) & u128(0x3f8000003f800000, 0x3f8000003f800000);
    v44 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v45 = v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v44));
    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = rsqrtps(v48);
    v50 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45);
    v51 = v_fmuladd32x4(v_fneg32x4(v44), v_shuffle32x4(v50, v50, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 1, 2, 4, 7), v39));
    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = rsqrtps(v54);
    v56 = this->f0x30_32;
    v57 = v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v22, v25, 0, 1, 4, 3), v22, 0, 1, 2, 4));
    v58 = (uint32_t)v57;
    if (__builtin_expect(!!(!(as_f32((uint32_t)v25) > 0.0f)), 0)) {
        v32 = v31;
    }
    v59 = v_fmuladd32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), v38, v_fmuladd32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v51, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55)), v_fmuladd32x4(v50, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v32)));
    *(uint128_t *)a2 = v59;
    return a2;
L_b17:
    if (!(v11 * v11 > 1.1920929e-7f)) {
        v59 = 0;
        *(uint128_t *)a2 = v59;
        return a2;
    }
    v60 = *(uint128_t *)v2;
    v61 = v_fsub32x4(*(uint128_t *)v1, v60);
    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = rsqrtps(v64);
    v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v61);
    v67 = v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v68 = v_shuffle32x4(v66, v66, 2, 0, 5, 7);
    v69 = v_fcmp_olt32x4(v67, v_shuffle32x4(v67, v67, 1, 2, 4, 7)) & v_fcmp_ole32x4(v67, v_shuffle32x4(v67, v67, 2, 0, 5, 7));
    v70 = v_shuffle32x4(v69, v69, 2, 3, 6, 7);
    v71 = (v_shuffle32x4(0, (v69 | v_shuffle32x4(v69, v69, 1, 1, 5, 5) | v70) ^ v_eq32x4(v70, v70), 4, 1, 2, 3) | v69) & u128(0x3f8000003f800000, 0x3f8000003f800000);
    v72 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
    v73 = v_fmuladd32x4(v_fneg32x4(v68), v_shuffle32x4(v71, v71, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 7), v72));
    v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v77 = rsqrtps(v76);
    v78 = v_fmul32x4(v73, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77));
    v79 = v_fmuladd32x4(v_fneg32x4(v72), v_shuffle32x4(v78, v78, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v78, v78, 1, 2, 4, 7), v68));
    v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = rsqrtps(v82);
    v84 = this->f0x30_f32;
    v85 = (uint128_t)as_u32(v11 * 0.5f * f32_fma(as_f32((uint32_t)v19), 2.0f, -1.0f));
    v86 = (uint128_t)as_u32(v84 * v16);
    v87 = (uint128_t)as_u32(v84 * v17);
    v59 = v_fmuladd32x4(v66, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v79, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83)), v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v61), u128(0xbf000000bf000000, 0xbf000000bf000000), v60))));
    *(uint128_t *)a2 = v59;
    return a2;
}

uint64_t sub_142adeab0(struct s_142adeab0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;
    uint128_t local_88;

    v1 = VCALL(a1, 4)(a1, &local_88);
    v2 = *(uint128_t *)a2;
    v3 = v_fmul32x4(v2, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v4 = (uint64_t)v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 32), local_88);
    v5 = v_shuffle64x2(v4, v4, 0, 0);
    v6 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v3, v6));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v2));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v12 = v7 & u128(0x100000001, 0x100000001);
    v13 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v_select32x4(v_eq32x4(v12, 0), v11, v13);
    v15 = v_select32x4(v_sub32x4(0, v12), v11, v13);
    v16 = v_fmul32x4(v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v17 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_fmul32x4(v_shuffle32x4(v17, v17, 1, 0, 7, 7), 0x3f800000);
    v19 = v_fsub32x4(v18, v16);
    v20 = v_fadd32x4(v16, v18);
    v21 = v_shuffle32x4(v20, v19, 0, 5, 2, 3);
    v22 = (uint64_t)v_shuffle32x4(v20, v19 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 5, 2, 3);
    v23 = v_fmul32x4(v_shuffle64x2(v22, v22, 0, 0), v5);
    v24 = v_fmul32x4(v_shuffle32x4(v21, v21, 1, 0, 5, 4), v5);
    v25 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), 0, 4, -1, -1);
    v26 = a1->f0x30_32;
    v27 = v_fmax_x86_32x4(v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 1, 4, 4), v_shuffle32x4(v26, v26, 0, 0, 0, 0));
    *(uint128_t *)a4 = v28;
    *(uint128_t *)a3 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    return v1;
}

struct class_1462b4ca0 *class_1465369b0::vf22()
{
    struct s_1419b0ac0_0 *v1;
    void *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v29, v30;
    struct s_1419b0ac0_1 *v28;
    struct s_1419b0ac0_1 *v31;
    struct s_1419b0ac0_1 *v32;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[48];
    uint128_t local_88;

    v1 = (struct s_1419b0ac0_0 *)sub_1419b0da0();
    if (v1 == NULL) {
        return v1;
    }
    v2 = ((char *)((void *)this)) + 32;
    v3 = ((char *)((void *)this)) + 16;
    v4 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (as_f32((uint32_t)v7) > 0.0f) {
        v8 = rsqrtps(v7);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
        v10 = v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v11 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v12 = v_fcmp_olt32x4(v10, v_shuffle32x4(v10, v10, 1, 2, 4, 7)) & v_fcmp_ole32x4(v10, v_shuffle32x4(v10, v10, 2, 0, 5, 7));
        v13 = v_shuffle32x4(v12, v12, 2, 3, 6, 7);
        v14 = (v_shuffle32x4(0, (v12 | v_shuffle32x4(v12, v12, 1, 1, 5, 5) | v13) ^ v_eq32x4(v13, v13), 4, 1, 2, 3) | v12) & u128(0x3f8000003f800000, 0x3f8000003f800000);
        v15 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v16 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v15));
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20));
        v22 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v21, v21, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 2, 4, 7), v11));
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = this->f0x30_32;
        *(uint128_t *)local_b8 = v21;
        local_88 = v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), insert128(v7, as_u32(f32_sqrt(as_f32((uint32_t)v7)) * 0.5f), 0, 32), 0, 1, 4, 3);
        *(uint128_t *)&local_b8[16] = v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26));
        *(uint128_t *)&local_b8[32] = v9;
        this->vt->vf4(this, local_c8);
        v28 = (struct s_1419b0ac0_1 *)sub_1419b0e80(local_c8, local_b8, &local_88);
        if (v28 != NULL) {
            sub_1419b0ac0(v1, v28);
        }
    }
    v29 = this->f0x30_32;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    *(uint64_u *)local_b8 = 0x3f800000;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_b8[24] = 0;
    local_d8 = v30;
    *(uint64_u *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[40] = 0x3f800000;
    local_e8 = *(uint128_t *)v3;
    v31 = (struct s_1419b0ac0_1 *)sub_1410432e0(&local_e8, local_b8, &local_d8);
    if (v31 != NULL) {
        sub_1419b0ac0(v1, v31);
    }
    *(uint64_u *)local_b8 = 0x3f800000;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_b8[24] = 0;
    local_f8 = v30;
    *(uint64_u *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[40] = 0x3f800000;
    local_108 = *(uint128_t *)v2;
    v32 = (struct s_1419b0ac0_1 *)sub_1410432e0(&local_108, local_b8, &local_f8);
    if (v32 != NULL) {
        sub_1419b0ac0(v1, v32);
    }
    return v1;
}

uint64_t class_1465369b0::vf24(struct s_1400095e0_32 *a2, struct s_1400095e0_32 *a3)
{
    struct class_1465369b0 *self = this;
    uint128_t v1, v2, v3, v4, v5, v11, v12, v14, v17, v21, v24, v29, v32;
    uint32_t v6, v7, v8, v9, v15, v19, v22, v25, v27, v30, v33, v35, v37, v39;
    void *v10, *v16, *v20, *v23, *v26, *v28, *v31, *v34, *v36, *v38;
    uint16_t v13, v18;

    v1 = *(uint128_t *)&self->f0x10_64;
    v2 = v_fsub32x4(*(uint128_t *)&self->f0x20_32, v1);
    v3 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
    v4 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = self->f0x14_32;
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v2))) || !(1e-6f > f32_max_x86(as_f32((uint32_t)v3 ^ 0x80000000), as_f32((uint32_t)v3)))) {
        v6 = self->f0x30_32;
        sub_142adf820(a2, a3, v1, v5, 0, v6, v6);
        v7 = self->f0x30_32;
        sub_142adf820(a2, a3, self->f0x20_32, self->f0x24_32, 0, v7, v7);
        v8 = a2->f0x4_32;
        v10 = (void *)a3->f0x8_64;
        v9 = a3->f0x4_32;
        v11 = v_shuffle32x4(v3, v4, 0, 4, -1, -1);
        v12 = v_shuffle32x4(v11, v2, 0, 1, -1, 5);
        v13 = v8 + 1;
        a3->f0x4_32 = v9 + 1;
        *(uint16_u *)(((char *)(v10)) + ((uint64_t)v9 << 1)) = v13;
        v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v16 = (void *)a3->f0x8_64;
        v15 = a3->f0x4_32;
        v17 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v18 = v8 + 2;
        a3->f0x4_32 = v15 + 1;
        *(uint16_u *)(((char *)(v16)) + ((uint64_t)v15 << 1)) = v18;
        v19 = a3->f0x4_32;
        v20 = (void *)a3->f0x8_64;
        v21 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        a3->f0x4_32 = v19 + 1;
        *(uint16_u *)(((char *)(v20)) + ((uint64_t)v19 << 1)) = v8 + 3;
        v23 = (void *)a3->f0x8_64;
        v22 = a3->f0x4_32;
        v24 = rsqrtps(v21);
        a3->f0x4_32 = v22 + 1;
        *(uint16_u *)(((char *)(v23)) + ((uint64_t)v22 << 1)) = v13;
        v26 = (void *)a3->f0x8_64;
        v25 = a3->f0x4_32;
        a3->f0x4_32 = v25 + 1;
        *(uint16_u *)(((char *)(v26)) + ((uint64_t)v25 << 1)) = v8;
        v28 = (void *)a3->f0x8_64;
        v27 = a3->f0x4_32;
        a3->f0x4_32 = v27 + 1;
        *(uint16_u *)(((char *)(v28)) + ((uint64_t)v27 << 1)) = v18;
        v29 = self->f0x30_32;
        v31 = (void *)a2->f0x8_64;
        v30 = a2->f0x4_32;
        a2->f0x4_32 = v30 + 1;
        v32 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v11), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24));
        *(uint64_u *)(((char *)(v31)) + ((uint64_t)v30 << 3)) = v_fadd32x4(v32, (uint128_t)self->f0x10_64);
        v34 = (void *)a2->f0x8_64;
        v33 = a2->f0x4_32;
        a2->f0x4_32 = v33 + 1;
        *(uint64_u *)(((char *)(v34)) + ((uint64_t)v33 << 3)) = v_fsub32x4((uint128_t)self->f0x10_64, v32);
        v36 = (void *)a2->f0x8_64;
        v35 = a2->f0x4_32;
        a2->f0x4_32 = v35 + 1;
        *(uint64_u *)(((char *)(v36)) + ((uint64_t)v35 << 3)) = v_fsub32x4((uint128_t)self->f0x20_64, v32);
        v37 = a2->f0x4_32;
        v38 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v37 + 1;
        *(uint64_u *)(((char *)(v38)) + ((uint64_t)v37 << 3)) = v_fadd32x4((uint128_t)self->f0x20_64, v32);
    } else {
        v39 = self->f0x30_32;
        v38 = (void *)sub_142adf820(a2, a3, v1, v5, 0, v39, v39);
    }
    return (uint64_t)v38;
}

void class_1465369b0::vf26(struct s_14033a450_0 *a2)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v9, v11, v12, v13, v14, v15, v16, v17, v19, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50;
    float v6, v7, v8, v10, v18, v20;
    uint64_t v21;
    int64_t v22;
    uint8_t local_1b8[8];
    uint32_t local_1a0;
    uint32_t local_19c;
    uint128_t local_198;
    uint8_t local_188[48];
    uint128_t local_158;
    uint8_t local_148[48];
    uint8_t local_118[128];

    v1 = ((char *)((void *)this)) + 16;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)this)) + 32;
    v4 = v_fsub32x4(*(uint128_t *)v3, v2);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)v4 ^ 0x80000000), as_f32((uint32_t)v4))) {
        v5 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
        if (1e-6f > f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v5))) {
            v6 = this->f0x30_f32;
            v7 = 0.70710677f * v6;
            this->vt->vf4(this, v2, local_188);
            v9 = *(uint128_t *)local_188;
            v8 = this->f0x30_f32;
            v10 = *(float_u *)&local_188[8];
            v11 = (uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)local_118 = v_fadd32x4(pshufb((uint128_t)as_u32(v8), u128(0x302010003020100, 0x8080808003020100)), v9);
            v12 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
            *(uint128_t *)&local_118[16] = v_fadd32x4(v9, v12);
            *(uint128_t *)&local_118[32] = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v8), -1, 4, -1, -1), v9);
            v13 = (uint128_t)as_u32(f32_fma(-v6, 0.70710677f, -0.0f));
            *(uint128_t *)&local_118[48] = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v13, v12, 0, 4, 1, 5), v13, 0, 1, 4, 4), v9);
            *(uint128_t *)&local_118[64] = v_fadd32x4(pshufb(v11, u128(0x302010003020100, 0x8080808003020100)), v9);
            *(uint128_t *)&local_118[80] = v_fsub32x4(v9, v12);
            *(uint128_t *)&local_118[96] = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v10), v11, -1, 4, -1, -1), v9);
            *(uint128_t *)&local_118[112] = v_fadd32x4(v_shuffle32x4(v12, v13, 0, 4, 2, 3), v9);
            v14 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)v1);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = as_f32(rsqrtss((uint32_t)v17));
            v19 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(f32_fma(f32_fma(v18 * v18 * as_f32((uint32_t)v17), -0.5f, 0.5f), v18, v18) * as_f32((uint32_t)v17)), 0, 32);
            v20 = f32_fma(0.5f, as_f32((uint32_t)v19), v8);
            *(float_u *)local_1b8 = v10 - v20;
            v21 = (uint64_t)local_118;
            v22 = 8;
            v23 = insert128(v19, as_u32(v20 + v10), 0, 32);
            sub_1406816d0(a2, ((void *)(v21)), v22, v23, *(uint64_u *)local_1b8);
            return;
        }
    }
    v24 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27);
    v29 = v_fmul32x4(v28, v4);
    v30 = v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v31 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
    v32 = v_fcmp_olt32x4(v30, v_shuffle32x4(v30, v30, 1, 2, 4, 7)) & v_fcmp_ole32x4(v30, v_shuffle32x4(v30, v30, 2, 0, 5, 7));
    v33 = v_shuffle32x4(v32, v32, 2, 3, 6, 7);
    v34 = (v_shuffle32x4(0, (v_shuffle32x4(v32, v32, 1, 1, 5, 5) | v32 | v33) ^ v_eq32x4(v33, v33), 4, 1, 2, 3) | v32) & u128(0x3f8000003f800000, 0x3f8000003f800000);
    v35 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    v36 = v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v35));
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
    *(uint128_t *)local_188 = v41;
    v42 = v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4(v41, v41, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 1, 2, 4, 7), v31));
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = rsqrtps(v45);
    v47 = v_fmul32x4(v42, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46));
    *(uint128_t *)&local_188[16] = v47;
    *(uint128_t *)&local_188[32] = v29;
    local_158 = v_fmuladd32x4(v_fneg32x4(v4), u128(0xbf000000bf000000, 0xbf000000bf000000), v2);
    v48 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v26)), 0, 32) & insert128(v28, as_u32(as_f32((uint32_t)v28) * as_f32((uint32_t)v26)), 0, 32);
    v49 = this->f0x30_32;
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    *(uint128_t *)local_148 = v41;
    *(uint128_t *)&local_148[16] = v47;
    *(uint128_t *)&local_148[32] = v29;
    local_198 = v_shuffle32x4(v50, insert128(v48, as_u32(f32_fma(as_f32((uint32_t)v48), 0.5f, as_f32((uint32_t)v50))), 0, 32), 0, 1, 4, 3);
    sub_142adf5c0(local_118, ((struct s_1400044d0_16 *)(&local_158)), &local_198, ((struct s_142adf5c0_3 *)(local_148)), ((uint64_t)(&local_19c)), ((uint64_t)(&local_1a0)));
    v23 = local_19c;
    *(uint32_u *)local_1b8 = local_1a0;
    v21 = (uint64_t)local_118;
    v22 = 6;
    sub_1406816d0(a2, ((void *)(v21)), v22, v23, *(uint64_u *)local_1b8);
    return;
}

struct class_14659e650 *class_1465369b0__vf27(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c244c0));
}

void sub_142adf5c0(void *a1, struct s_142adf5c0_1 *a2, void *a3, struct s_142adf5c0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v7, *v8;
    uint64_t v3, v4;
    uint128_t v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = !(a4->f0x8_f32 > 0.0f) + ((uint64_t)!(a4->f0x18_f32 > 0.0f) << 1) + ((uint64_t)!(a4->f0x28_f32 > 0.0f) << 2);
    v4 = v3 * 12;
    v5 = v_fmul32x4(*(uint128_t *)(g_146329470 + ((uint32_t)*(uint16_u *)(g_146324650 + v4) << 4)), *(uint128_u *)a3);
    v6 = (uint32_t)v5;
    v7 = ((char *)((void *)a4)) + 16;
    v8 = ((char *)((void *)a4)) + 32;
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), *(uint128_u *)v7, v_fmuladd32x4(*(uint128_t *)a4, v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)a2)));
    v9 = v_fmul32x4(*(uint128_t *)(g_146329470 + ((uint32_t)*(uint16_u *)(g_146324652 + v4) << 4)), *(uint128_u *)a3);
    v10 = (uint32_t)v9;
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), *(uint128_u *)v7, v_fmuladd32x4(*(uint128_t *)a4, v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)a2)));
    v11 = v_fmul32x4(*(uint128_t *)(g_146329470 + ((uint32_t)*(uint16_u *)(g_146324654 + v4) << 4)), *(uint128_u *)a3);
    v12 = (uint32_t)v11;
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)v7, v_fmuladd32x4(*(uint128_t *)a4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)a2)));
    v13 = v_fmul32x4(*(uint128_t *)(g_146329470 + ((uint32_t)*(uint16_u *)(g_146324656 + v4) << 4)), *(uint128_u *)a3);
    v14 = (uint32_t)v13;
    *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), *(uint128_u *)v7, v_fmuladd32x4(*(uint128_t *)a4, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)a2)));
    v15 = v_fmul32x4(*(uint128_t *)(g_146329470 + ((uint32_t)*(uint16_u *)(g_146324658 + v4) << 4)), *(uint128_u *)a3);
    v16 = (uint32_t)v15;
    *(uint128_t *)(((char *)(a1)) + 64) = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), *(uint128_u *)v7, v_fmuladd32x4(*(uint128_t *)a4, v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)a2)));
    v17 = v_fmul32x4(*(uint128_t *)(g_146329470 + ((uint32_t)*(uint16_u *)(g_14632465a + v4) << 4)), *(uint128_u *)a3);
    v18 = (uint32_t)v17;
    *(uint128_t *)(((char *)(a1)) + 80) = v_fmuladd32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), *(uint128_u *)v7, v_fmuladd32x4(*(uint128_t *)a4, v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)a2)));
    v19 = v_fmul32x4(*(uint128_t *)(g_146329470 + ((uint32_t)v3 << 4)), *(uint128_u *)a3);
    v20 = (uint32_t)v19;
    v21 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), *(uint128_u *)v7, v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)a4)));
    *(float_u *)v2 = as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2)) + a2->f0x8_f32;
    v22 = v_fmul32x4(*(uint128_t *)(g_146329470 + (((uint32_t)v3 ^ 7) << 4)), *(uint128_u *)a3);
    v23 = (uint32_t)v22;
    v24 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), *(uint128_u *)v7, v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)a4)));
    *(float_u *)v1 = as_f32((uint32_t)v_shuffle64x2(v24, v24, 1, 2)) + a2->f0x8_f32;
    return;
}

void *sub_142adf820(struct s_142adf820_0 *a1, struct s_142adf820_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t v1, v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v30, v31, v32, v33, v34, v35, v38, v47, v48, v51, v52, v53, v54,
        v55, v56;
    uint32_t v4, v28, v40, v43, v45, v49;
    void *v5, *v29, *v41, *v44, *v46, *v50;
    float v36, v42;
    uint64_t v37;
    int16_t v39;

    v1 = a6;
    v2 = a5;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = a1->f0x4_32;
    v5 = (void *)a1->f0x8_64;
    v6 = v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)a7, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3);
    a1->f0x4_32 = v4 + 1;
    v7 = v_shuffle32x4(v6, v1, 0, 1, 2, 4);
    v8 = (uint128_t)as_u32(as_f32((uint32_t)v3) * 0.63661975f);
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v11 = v_ftosi_rtz32x4(v_fadd32x4(v9, v10));
    v12 = v_sitof32x4(v11);
    v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v3));
    v14 = v_fmul32x4(v13, v13);
    v15 = v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
    v16 = v11 & u128(0x100000001, 0x100000001);
    v17 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v_shuffle32x4(a3, a4, 0, 4, 2, 3);
    v19 = v_select32x4(v_eq32x4(v16, 0), v15, v17);
    v20 = v_select32x4(v_sub32x4(0, v16), v15, v17);
    v21 = v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
    v22 = v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
    v23 = v_fmul32x4(v7, 0x3f80000000000000);
    v24 = v_fmul32x4(v22, v23);
    v25 = v_fmul32x4(v21, v23);
    v26 = v_shuffle32x4(v24, v24, 1, 0, 7, 7);
    v27 = v_fsub32x4(v26, v25);
    *(uint64_u *)(((char *)(v5)) + ((uint64_t)v4 << 3)) = v_fadd32x4(v18, v_shuffle32x4(v27, v27, 1, 1, 3, 3));
    v28 = a1->f0x4_32;
    v29 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v28 + 1;
    v30 = v_fmul32x4(v_shuffle32x4(0x3f7378713e9e377a, v_shuffle32x4(v23, v_fadd32x4(v26, v25), 2, 1, 5, 5), 0, 1, 4, 6), v7);
    v31 = v_fmul32x4(v22, v30);
    v32 = v_fmul32x4(v21, v30);
    v33 = v_shuffle32x4(v31, v31, 1, 0, 7, 7);
    v34 = v_fsub32x4(v33, v32);
    v35 = v_fadd32x4(v33, v32);
    *(uint64_u *)(((char *)(v29)) + ((uint64_t)v28 << 3)) = v_fadd32x4(v18, v_shuffle32x4(v34, v34, 1, 1, 3, 3));
    v36 = 2.0f;
    v37 = v4 + 2;
    v38 = v_shuffle32x4(v_shuffle32x4(v34, v35, 0, 4, 1, 5), v_shuffle32x4(v30, v35, 2, 1, 5, 7), 2, 1, 4, 6);
    v39 = 18;
    do {
        v41 = (void *)a2->f0x8_64;
        v40 = a2->f0x4_32;
        v42 = v36 * 0.31415927f;
        a2->f0x4_32 = v40 + 1;
        *(uint16_u *)(((char *)(v41)) + ((uint64_t)v40 << 1)) = v4;
        v43 = a2->f0x4_32;
        v44 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v43 + 1;
        *(uint16_u *)(((char *)(v44)) + ((uint64_t)v43 << 1)) = v37 - 1;
        v46 = (void *)a2->f0x8_64;
        v45 = a2->f0x4_32;
        a2->f0x4_32 = v45 + 1;
        *(uint16_u *)(((char *)(v46)) + ((uint64_t)v45 << 1)) = v37;
        v47 = v_shuffle32x4(v38, as_u128(sinf(v42)), 4, 5, 2, 3);
        v48 = cosf(v42);
        v49 = a1->f0x4_32;
        v50 = (void *)a1->f0x8_64;
        v51 = v_fmul32x4(v_shuffle32x4(v47, v48, 0, 4, 2, 3), v7);
        v52 = v_fmul32x4(v22, v51);
        v53 = v_fmul32x4(v21, v51);
        a1->f0x4_32 = v49 + 1;
        v54 = v_shuffle32x4(v52, v52, 1, 0, 7, 7);
        v55 = v_fsub32x4(v54, v53);
        v56 = v_fadd32x4(v54, v53);
        *(uint64_u *)(((char *)(v50)) + ((uint64_t)v49 << 3)) = v_fadd32x4(v18, v_shuffle32x4(v55, v55, 1, 1, 3, 3));
        v36 = v36 + 1.0f;
        v37 = (uint32_t)v37 + 1;
        v38 = v_shuffle32x4(v_shuffle32x4(v55, v56, 0, 4, 1, 5), v_shuffle32x4(v51, v56, 2, 1, 5, 7), 2, 1, 4, 6);
        v39 = v39 - 1;
    } while (v39 != 0);
    return v50;
}

int8_t class_1463249b0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xe43d0ddd) | (a2 == 0x34a2a028);
}

void *class_1463249b0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x34a2a028;
    return a2;
}

float class_1463249b0::vf10()
{
    uint128_t v1, v2, v4;
    float v3, v5;

    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 32), *(uint128_u *)(((char *)((void *)this)) + 16));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = this->f0x30_f32;
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v5 = v3 + v3;
    return f32_sqrt(f32_fma(v5, v5, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))) * 0.5f;
}

float class_1463249b0::vf11()
{
    uint128_t v1, v2, v3;
    float v4, v5, v6;

    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 16), *(uint128_u *)(((char *)((void *)this)) + 32));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = this->f0x30_f32;
    return v6 * v6 * 3.1415927f * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4));
}

void *class_1463249b0::vf14(void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v39, v40;
    float v37, v38;
    uint32_t local_9c;

    v1 = (void *)a5;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf15)(this, a3, a4, &local_9c)   == 0) {
        v2 = *(uint128_t *)(((char *)((void *)this)) + 16);
        v3 = *(uint128_t *)a3;
        v4 = v_fsub32x4(*(uint128_t *)a4, v3);
        v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 32), v2);
        v6 = v_fsub32x4(v2, v3);
        v7 = v_shuffle32x4(v_fmul32x4(v4, v5), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v13 = v_shuffle32x4(v_fmul32x4(v6, v5), 0, 0, 1, 2, 7);
        v14 = v_shuffle32x4(v_fmul32x4(v4, v6), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fmuladd32x4(v_fneg32x4(v11), v11, v_fmul32x4(v12, v20));
        v22 = v_fadd32x4(v11, v17);
        v23 = rcpps(v21);
        v24 = rcpps(v12);
        v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v23, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23)), v_fmuladd32x4(v11, v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v20, v17))));
        v26 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24);
        v27 = v_fmul32x4(v26, v_fmin_x86_32x4(v17, v22));
        v28 = v_select32x4(v_fcmp_olt32x4(v27, v25), v_fmin_x86_32x4(v25, v_fmul32x4(v26, v_fmax_x86_32x4(v17, v22))), v27);
        v29 = v_fmuladd32x4(v4, v_fmin_x86_32x4(v28, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(0, v28), v3);
        v30 = rcpps(v20);
        v31 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v29, v2), v5), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
        v34 = v_fadd32x4(v29, v_fmuladd32x4(v_fneg32x4(v5), v_fcmp_olt32x4(0, v33) & v_fmin_x86_32x4(v33, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v2)));
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
        v38 = as_f32(rsqrtss(as_u32(v37)));
        *(uint32_u *)v1 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v37), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v38 * v38 * v37, -0.5f, 0.5f), v38, v38) * v37), 0, 32);
    } else {
        *(uint32_u *)v1 = 0;
        v39 = *(uint128_t *)a3;
        v40 = local_9c;
        v29 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a4, v39), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v39);
    }
    *(uint128_t *)a2 = v29;
    return a2;
}

int32_t class_1463249b0::vf16(void *a2, void *a3)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v45, v46, v47;
    float v43, v44;
    uint64_t v48;
    uint8_t local_178[52];
    uint8_t local_138[64];
    uint8_t local_f8[64];

    v1 = ((char *)((void *)this)) + 32;
    v2 = ((char *)((void *)this)) + 16;
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_f8[20] = 0x3f800000;
    *(uint32_u *)&local_f8[40] = 0x3f800000;
    sub_141543390(local_f8, v2, v1);
    v3 = *(uint128_t *)&local_f8[32];
    v4 = *(uint128_t *)&local_f8[16];
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3);
    v10 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v12 = (uint32_t)v9;
    v13 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_fmul32x4(v10, v_shuffle32x4(v4, v4, 1, 2, 4, 7)));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
    v19 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v11));
    v20 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
    v21 = rcpps(v20);
    v22 = (uint32_t)v19;
    v23 = v_fmuladd32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21));
    v24 = v_fmuladd32x4(v_fneg32x4(v18), v18, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = rsqrtps(v24);
    v26 = v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v27 = v_fcmp_ugt32x4(v_fadd32x4(v26, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v26, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v28 = v_select32x4(v27, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24), v9, 1, 3), v_shuffle64x2(v9, v18, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v23));
    v29 = v_select32x4(v27, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v19, v18, 1, 3), v18, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v23));
    v30 = rcpps(v28);
    v31 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    v32 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v29);
    v33 = rcpps(v32);
    v34 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v35 = v_select32x4(v34, v_fmuladd32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v33, v_fneg32x4(v33)), v32);
    v36 = v_fmul32x4(v35, v35);
    v37 = v_fmul32x4(v36, v36);
    v38 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v34, v35)));
    v39 = v_select32x4(v_fcmp_oeq32x4(v28, v31), v_select32x4(v_fcmp_olt32x4(0, v29), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v28, v31), v_fadd32x4(v38, v_select32x4(v_fcmp_olt32x4(v29, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v38));
    v40 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)v2);
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
    v44 = as_f32(rsqrtss(as_u32(v43)));
    v45 = *(uint128_t *)&local_f8[48];
    v46 = this->f0x30_32;
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    *(ptr_u *)local_138 = (void *)&g_1465368d0;
    *(ptr_u *)local_178 = (void *)&g_1465369b0;
    *(uint128_t *)&local_138[16] = v45;
    *(uint128_t *)&local_138[48] = v_shuffle32x4(v47, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v43), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v44 * v44 * v43, -0.5f, 0.5f), v44, v44) * v43), 0, 32), 0, 1, 4, 3);
    *(uint128_t *)&local_138[32] = v_shuffle32x4(v_select32x4(v27, v39, (uint128_t)(uint64_t)v_fmul32x4(v20, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v39, 4, 1, 2, 3);
    *(uint128_t *)&local_178[16] = *(uint128_t *)v2;
    *(uint128_t *)&local_178[32] = *(uint128_t *)v1;
    *(uint32_u *)&local_178[48] = v47;
    if ((uint8_t)((struct class_1465368d0 *)((struct class_1465368d0 *)local_138))->vf16(a2, a3) == 0) {
        v48 = 0;
    } else {
        v48 = ((struct class_1465369b0 *)((struct class_1465369b0 *)local_178))->vf16(a2, a3);
    }
    return v48;
}
