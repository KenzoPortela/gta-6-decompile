#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408b3b60.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/scene/scene_14030c4a0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6c450.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/control/control_145358920.h"

void sub_1408b3b60(struct s_1408b3b60_0 *a1, void *a2, struct s_1408b3b60_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8)
{
    void *v1, *v5, *v8, *v16, *v49, *v53;
    uint32_t v2, v3, v4, v7, v9, v10, v46, v47, v50, v51, v52, v55, v56, v57, v58;
    uint128_t v6, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v35, v38, v39,
        v40, v42, v43, v45, v54;
    struct s_1408b3b60_32 *v11;
    struct s_1420cad50_1 *v12;
    uint64_t v13;
    uint8_t v14, v41, v48;
    struct s_1408b3b60_33 *v15;
    struct s_1408b3b60_34 *v17;
    float v18, v32, v37;
    bool v34;
    struct s_145358920_0 *v36;
    struct s_144f82240_0 *v44;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    if (a4 != 0) {
        v1 = (void *)a5;
        v2 = a4 - 1;
        v3 = 0x8facd6;
        for (;;) {
            v4 = v3 & v2;
            v5 = v1 + (uint64_t)v4 * 528;
            v6 = *(uint128_t *)v5;
            v7 = movemask8x16(v_eq8x16(v6, u128(0x2121212121212121, 0x2121212121212121)));
            if (v7 != 0) {
                v8 = v5 + 16;
                v9 = (uint16_t)v7;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(v8 + (v10 << 5)) != 0x47d66b21) goto continue_1408b3beb;
                    if ((v10 | (v4 << 4)) == -1) goto break_b16;
                    v11 = (struct s_1408b3b60_32 *)sub_14030c4a0(a3->f0x20_64, 0x47d66b21);
                    if (v11 == NULL) {
                        *(uint64_u *)local_a8 = 0x3f800000;
                        *(uint64_u *)&local_a8[8] = 0;
                        *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_a8[24] = 0;
                        *(uint64_u *)&local_a8[32] = 0;
                        *(uint64_u *)&local_a8[40] = 0x3f800000;
                        *(uint128_t *)&local_a8[48] = 0;
                        v12 = (struct s_1420cad50_1 *)sub_14021d1d0(a1, 1.0f, 0.005f, local_a8);
                        if (v12 == NULL) {
                            return;
                        }
                        v11 = (struct s_1408b3b60_32 *)sub_1404b0710(a3, 0x47d66b21, v12);
                    }
                    v13 = sub_144db7870(a2);
                    v14 = *(uint8_t *)(v13 + *(uint8_t *)&g_14abc3ac0 + 192);
                    if (v14 == 255) {
                        return;
                    }
                    v15 = *(ptr_u *)(v13 + ((uint64_t)v14 << 3) + 16);
                    if (v15 == NULL) {
                        return;
                    }
                    v16 = *(ptr_u *)&g_14ab56e38;
                    if (((v16 == a1) | (v16 == NULL)) != 0) {
                        return;
                    }
                    sub_144e3ba40(v11->f0x8_64, local_a8);
                    v17 = (struct s_1408b3b60_34 *)sub_144e63cf0(a1->f0x20_64, a1->f0x9c_32);
                    if (v17 == NULL || (uint8_t)(v17->f0xc_8 - 3) < 254) {
                        v18 = 0.2f;
                    } else {
                        v18 = v17->f0x70_f32;
                    }
                    local_e8 = *(uint128_t *)(v16 + 112);
                    sub_144dc3790(&local_e8, &local_b8);
                    v19 = *(uint128_t *)((void *)a1 + 112);
                    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v21 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v20, v20, 1, 3)), 0x4200000042000000, v_fneg32x4(v19)), local_b8);
                    v22 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
                    v23 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
                    v25 = v_fadd32x4(v_shuffle32x4(0, v23, 0, 2, 4, 6), v_shuffle32x4(0, v23, 1, 3, 5, 7));
                    v26 = v_fadd32x4(v_shuffle32x4(v24, v25, 0, 2, 4, 6), v_shuffle32x4(v24, v25, 1, 3, 5, 7));
                    if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v26, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v26, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 7) {
                        return;
                    }
                    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = rsqrtps(v29);
                    v31 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30);
                    v32 = as_f32((uint32_t)v31) * as_f32((uint32_t)v29);
                    v33 = v_fmul32x4(v31, v26);
                    v34 = 1.1754944e-38f <= as_f32((uint32_t)v29);
                    v35 = atan2f(v_fmuladd32x4(v_fneg32x4(v26), v31, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v33, v33, 1, 1, 3, 3));
                    v36 = *(ptr_u *)local_a8;
                    local_c8 = v_shuffle32x4(0x3fc90fdb, v35, 0, 1, 4, 3);
                    sub_145358920(v36, &local_c8);
                    local_d8 = v_fmul32x4(v33, v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0));
                    sub_14065a490(local_a8, &local_d8);
                    v37 = v18 + v18;
                    v38 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)v34 & as_u32(v32)) - v37);
                    v39 = v_fdiv32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fsub32x4(0x3f99999a3f800000, v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0)));
                    v40 = v_fcmp_olt32x4(0, v39);
                    v41 = movemask64x2(v_shuffle32x4(v40, v40, 0, 0, 5, 5));
                    if ((v41 & 2) != 0) {
                        v42 = v_shuffle32x4(v39, v39, 1, 1, 3, 3);
                    } else {
                        v42 = 0;
                    }
                    v43 = insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) < 1.0f), 0, 32) & insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v42)), 0, 32);
                    if ((v41 & 1) == 0) {
                        v39 = 0;
                    }
                    v44 = (struct s_144f82240_0 *)v15->f0x20_64;
                    v45 = insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) < 1.0f), 0, 32) & insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v39)), 0, 32);
                    sub_144f82240(v44, 0x2deefaddcb87bc17, v43, 2);
                    sub_144f82240(v44, 0x2deefadd34366bbf, v45, 2);
                    return;
                continue_1408b3beb:
                    v46 = (v9 - 1) & v9;
                    v9 = v46;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
            v3 = v4 + 1;
        }
    }
break_b16:
    v47 = a6;
    if (v47 == 0) {
        return;
    }
    v48 = a8;
    v49 = (void *)a7;
    v50 = v47 - 1;
    v51 = 0x8facd6;
    for (;;) {
        v52 = v51 & v50;
        v53 = v49 + (uint64_t)v52 * 80;
        v54 = *(uint128_t *)v53;
        v55 = movemask8x16(v_eq8x16(v54, u128(0x2121212121212121, 0x2121212121212121)));
        if (v55 != 0) {
            v56 = (uint16_t)v55;
            do {
                v57 = ctz32(v56);
                if (*(uint32_u *)(v53 + ((uint64_t)v57 << 2) + 16) != 0x47d66b21) goto continue_1408b3d4f;
                if (((v48 ^ 1) | ((v57 | (v52 << 4)) == -1)) != 0) {
                    return;
                }
                sub_140a6c450(a3->f0x20_64, 0x47d66b21);
                return;
            continue_1408b3d4f:
                v58 = (v56 - 1) & v56;
                v56 = v58;
            } while (v56 != 0);
        }
        if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) {
            return;
        }
        v51 = v52 + 1;
    }
}
