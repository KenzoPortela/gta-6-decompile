#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c30320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/network/network_1402897c0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e250.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_140e44300.h"
#include "americas/src/sub_story/game/task/ai_140fdba70.h"
#include "americas/src/sub_story/game/vfx/vfx_1414312c0.h"
#include "americas/src/sub_story/game/network/network_141a5c740.h"
#include "americas/src/sub_story/game/system/system_141e18b50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/camera/camera_1453ecc10.h"
#include "americas/src/sub_story/game/audio/audio_1459bf440.h"
#include "americas/src/sub_story/game/vfx/vfx_145c30a10.h"

void sub_145c30320(struct s_145c30320_0 *a1, struct s_145c30320_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint32_t a9, uint32_t a10)
{
    float v1, v2, v7, v17;
    uint64_t v3, v4, v10;
    struct s_145c30320_32 *v5;
    struct s_1453ecc10_0 *v6;
    uint8_t v8, v9;
    uint128_t v11, v12, v13, v14, v18, v19, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    uint32_t v15, v16;
    struct s_145353900_0 *v20;
    struct s_145c30320_33 *v21;
    void *v22;
    struct s_145c30320_35 *v23;
    uint8_t local_148[48];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a2->f0x0_f32;
    if (!(32768.0f > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1))) {
        return;
    }
    v2 = a2->f0x4_f32;
    if (!(32768.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
        return;
    }
    v3 = a1->f0x0_64;
    v4 = a1->f0x8_64;
    *(uint64_u *)local_148 = v3;
    *(uint64_u *)&local_148[8] = v4;
    if (v3 == 0) {
        return;
    }
    v5 = (struct s_145c30320_32 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_148)));
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1453ecc10_0 *)sub_144faf160(v5->f0x9c_32);
    if ((((uint8_t)a4 ^ 1) | (v6 == NULL)) == 0) {
        sub_1453ecc10(v6);
    }
    v7 = as_f32(a10);
    v8 = a8;
    v9 = v5->f0x30_8;
    if (v9 != 2) {
        if (v9 != 4) {
            if (v9 != 3) {
                return;
            }
            v10 = (uint64_t)v8 << 3;
            local_118 = *(uint128_t *)(((char *)((void *)v5)) + 112);
            sub_144dc3790(&local_118, &local_e8);
            v11 = *(uint128_t *)a2;
            v12 = v_fsub32x4(v11, local_e8);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = (v_fcmp_uge32x4(u128(0x43c8000043c80000, 0x43c8000043c80000), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? (uint32_t)v10 : (uint32_t)(v10 + 2);
            v16 = a3 == 0 ? v15 : v15 + 16;
            sub_1459bf440(v5, v11, a2->f0x4_32, a2->f0x8_32, a6 == 0 ? v16 : v16 | 0x40, (uint8_t)a4, a5, v7);
        } else {
            v17 = a2->f0x8_f32;
            if (!(-200.0f >= v17)) {
                v18 = (uint128_t)as_u32(v17);
            } else {
                v18 = sub_140fdba70(a2->f0x0_32, a2->f0x4_32);
            }
            v19 = a2->f0x0_64;
            local_f8 = v_shuffle32x4(v_shuffle32x4(v19, insert128(v18, as_u32(as_f32((uint32_t)v18) - *(float_u *)(v5->f0x20_64 + 56)), 0, 32), 0, 1, 4, 3), v19, 0, 1, 2, 4);
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v5))->class_14633e180__vf76_off1(&local_f8, __noarg, 0, 1, 0, (uint8_t)a4, 0, 0, 0, 1);
            if ((uint8_t)a4 != 0) {
                sub_140e44300(v5, 0);
            }
            v20 = (struct s_145353900_0 *)sub_140adfb80(v5->f0x9c_32);
            if (v20 != NULL) {
                sub_145353900(v20, 2);
            }
        }
    } else {
        sub_141e18b50(v5, a2->f0x0_32, a2->f0x4_32, a2->f0x8_32, 0, v8, (uint8_t)a4, a7, a9, v7);
    }
    if (a3 != 0 || v5->f0x30_8 == 3) {
        return;
    }
    local_108 = *(uint128_u *)a1;
    v21 = (struct s_145c30320_33 *)sub_145c30a10(((struct s_140007b80_0 *)(&local_108)), 0, 1);
    if (v21 == NULL || v21->f0xa70_32 == 0) {
        return;
    }
    sub_1414312c0(v21, 1, 0, 2, 1);
    v22 = (void *)v21->f0xa10_64;
    if (v22 != NULL) {
        VCALL(v22, 5)(v22, 0);
    }
    v23 = (struct s_145c30320_35 *)sub_144faf160(v5->f0x9c_32);
    if (v23 == NULL || v23->f0xb7_8 != 1) {
        return;
    }
    v24 = *(uint128_t *)(((char *)((void *)v5)) + 96);
    v25 = *(uint128_t *)(((char *)((void *)v5)) + 80);
    v26 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v27 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v28 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v30), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v24), u128(0x3f800000, 0x0));
    v33 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
    v34 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v35 = v_fmuladd32x4(v_fneg32x4(v34), v27, v_fmul32x4(v26, v33));
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v38) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v39 = rsqrtps(v38);
        v40 = v_fmul32x4(v35, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v38, v_fmul32x4(v39, v39)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39));
    } else {
        v41 = v_fmuladd32x4(u128(0x3f800000, 0x0), v34 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v33, 0x3f800000));
        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v44) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v45 = rsqrtps(v44);
            v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41);
        } else {
            v46 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v27, v_fmul32x4(v26, 0x3f800000));
            v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = rsqrtps(v49);
            v40 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v49), v_fmul32x4(v46, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50)), 0x3f800000);
        }
    }
    v51 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v40, v40, 1, 2, 4, 7)), v33, v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v34));
    v52 = v_shuffle32x4(v32, v_shuffle32x4(v40, v51, 0, 5, 2, 3), 4, 5, 2, 3);
    v53 = v_shuffle32x4(v_shuffle32x4(v40, v51, 4, 5, 2, 3), v32, 0, 5, 2, 3);
    v54 = v_shuffle32x4(v53, v53, 1, 2, 4, 4);
    v55 = v_fadd32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 6), v_shuffle32x4(v52, v52, 1, 2, 4, 5));
    v56 = v_fadd32x4(v55, v_shuffle32x4(v52, v52, 0, 1, 6, 4));
    v57 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v52, v55), v56, 0, 1, 2, 7));
    v58 = rsqrtps(v57);
    v59 = v_shuffle32x4(v51, v51, 1, 1, 5, 5);
    v60 = v_shuffle32x4(v32, v32, 2, 2, 6, 6);
    v61 = v_shuffle32x4(v_shuffle32x4(v51, v32, 4, 5, 2, 3), v40, 2, 0, 5, 4);
    v62 = (uint32_t)v40;
    v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
    v64 = v_fadd32x4(v61, v54);
    v65 = v_fsub32x4(v61, v54);
    v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v67 = v_shuffle32x4(v64, v65, 4, 1, 2, 3);
    v68 = v_shuffle32x4(v64, v65, 0, 5, 2, 3);
    v69 = (uint32_t)v66;
    v70 = (uint32_t)v_fcmp_olt32x4(0, v56);
    *(uint128_t *)local_148 = v_select32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v66, v66, 3, 3, 7, 7), v_shuffle32x4(v65, v57, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v59, v60) & v_fcmp_olt32x4(v63, v60), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v64, v65, 1, 0, 6, 6), v57, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v63, v59), v_fmul32x4(v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v68, v68, 1, 2), v57, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v67, v67, 0, 2, 5, 4), v57, 4, 1, 2, 3)))));
    *(uint128_t *)&local_148[32] = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v25, v_shuffle32x4(v24, v25, 3, 0, 7, 4), 3, 3, 4, 6));
    *(uint128_t *)&local_148[16] = *(uint128_t *)(((char *)((void *)v5)) + 112);
    sub_1402897c0(v23, 0.0f, local_148, 1, 1, 0, 0);
    return;
}
