#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418e8210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/animation/animation_1418e7400.h"
#include "americas/src/sub_story/game/renderer/renderer_144357f00.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1418e8210(struct class_146698980 *a1, struct s_144efb860_0 *a2)
{
    uint32_t v1, v8, v14, v17;
    struct s_144f62a80_2 *v2;
    void *v3;
    struct s_1418e8210_36 *v4;
    uint8_t v5, v11;
    uint64_t v6, v10, v12, v16, v19, v42, v56;
    struct s_1418e8210_40 *v7;
    uint128_t v9, v15, v18, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v40, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55;
    struct s_1418e8210_45 *v13;
    struct s_1418e8210_51 *v24;
    float v36, v37, v38, v39;
    uint8_t local_3ca8[48];
    uint8_t local_3c68[64];
    uint128_t local_3c28;
    uint8_t local_3c18[28];
    uint8_t local_3bf8[16];
    uint8_t local_3be8[15144];

    __chkstk();
    if (*(uint64_u *)(sub_144f62370(a2) + 144) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3bf8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
        v4 = (struct s_1418e8210_36 *)a1->f0x20_64;
        v5 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + 144);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3c68))->ctor_2(local_3bf8, v5, 0);
        *(ptr_u *)local_3c68 = (void *)&g_14669b0e0;
        v6 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3c68[8] + 0x3b30) + 8))));
        v7 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3c68[8]));
        v8 = *(uint32_u *)(v6 + ((int64_t)*(int32_u *)&local_3c68[24] << 2) + 76);
        if (v8 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v7->f0x8_64)))) {
            v9 = 0;
        } else {
            v10 = VCALL(v7, 30)(v7, v8);
            VCALL(v7, 33)(v7, (uint32_t)v10, local_3ca8);
            v9 = *(uint128_t *)&local_3ca8[16];
        }
        v11 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + 145);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3c18))->ctor_2(local_3bf8, v11, 1);
        *(ptr_u *)local_3c18 = (void *)&g_14669b0e0;
        v12 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3c18[8] + 0x3b30) + 8))));
        v13 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3c18[8]));
        v14 = *(uint32_u *)(v12 + ((int64_t)*(int32_u *)&local_3c18[24] << 2) + 76);
        if (v14 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v13->f0x8_64)))) {
            v15 = 0;
        } else {
            v16 = VCALL(v13, 30)(v13, v14);
            VCALL(v13, 33)(v13, (uint32_t)v16, local_3ca8);
            v15 = *(uint128_t *)&local_3ca8[16];
        }
        v17 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + 56);
        if (v17 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3bf8[8])))) {
            v18 = 0;
        } else {
            v19 = VCALL(local_3bf8, 30)(local_3bf8, v17);
            VCALL(local_3bf8, 33)(local_3bf8, (uint32_t)v19, local_3ca8);
            v18 = *(uint128_t *)&local_3ca8[16];
        }
        v20 = v_fsub32x4(v18, v_fmul32x4(v_fadd32x4(v15, v9), u128(0x3f0000003f000000, 0x3f0000003f000000)));
        sub_1415d4170(((struct class_146699020 *)(local_3bf8)), local_3ca8);
        v21 = v_fmul32x4(v20, *(uint128_u *)local_3ca8);
        ((struct class_146699e40 *)((struct class_146699e40 *)local_3bf8))->vf22(local_3ca8);
        sub_1415d4150(((struct class_146699460 *)(local_3bf8)), &local_3c28);
        v22 = v_fmul32x4(*(uint128_t *)local_3ca8, local_3c28);
        VCALL(local_3bf8, 22)(local_3bf8, local_3c68);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + 123) != 1) {
            v23 = *(uint128_t *)local_3c68;
        } else {
            v24 = (struct s_1418e8210_51 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8))));
            v25 = v24->f0x40_32;
            v26 = v24->f0x44_32;
            v27 = v24->f0x48_32;
            VCALL(local_3bf8, 17)(local_3bf8, local_3ca8);
            v28 = *(uint128_t *)local_3ca8;
            v29 = *(uint128_t *)&local_3ca8[32];
            v30 = *(uint128_t *)&local_3ca8[16];
            v31 = v_shuffle32x4(v28, v29, 0, 4, 1, 5);
            v32 = v_shuffle32x4(v30, 0, 0, 4, 1, 5);
            v23 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v28, v29, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v31, v32, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v31, v32, 0, 4, 1, 5))))), *(uint128_u *)local_3c68);
        }
        VCALL(local_3bf8, 17)(local_3bf8, local_3ca8);
        v33 = (uint32_t)v23;
        v34 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), *(uint128_u *)&local_3ca8[32], v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), *(uint128_u *)&local_3ca8[16], v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)local_3ca8)));
        v35 = v_fmul32x4(v34, v34);
        v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
        v37 = as_f32(rsqrtss(as_u32(v36)));
        v38 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v36), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v37 * v37 * v36, -0.5f, 0.5f), v37, v37) * v36), 0, 32)));
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + 123) != 1) {
            v39 = 3.4028235e38f;
        } else {
            v40 = *(uint128_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + 48);
            if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3bf8[8]))) == 0) {
                v41 = 0;
            } else {
                v42 = VCALL(local_3bf8, 30)(local_3bf8, 0);
                VCALL(local_3bf8, 33)(local_3bf8, (uint32_t)v42, local_3ca8);
                v41 = *(uint128_t *)&local_3ca8[16];
            }
            VCALL(local_3bf8, 17)(local_3bf8, local_3ca8);
            v43 = *(uint128_t *)&local_3ca8[16];
            v44 = v_fmul32x4(v41, v_fadd32x4(v_shuffle32x4(v43, v_shuffle32x4(v43, *(uint128_u *)&local_3ca8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(local_3bf8, 17)(local_3bf8, local_3c68, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v45 = (uint32_t)v44;
            v46 = v_fmuladd32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), *(uint128_u *)&local_3c68[32], v_fmuladd32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), *(uint128_u *)&local_3c68[16], v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_t *)local_3c68, *(uint128_u *)&local_3c68[48])));
            v47 = v_shuffle64x2(v46, v46, 1, 2);
            v39 = as_f32((uint32_t)v47) - as_f32((uint32_t)v_shuffle64x2(v40, v40, 1, 2));
        }
        if (!(5.0f > v38)) {
            v1 = 0;
        } else if ((a1->f0x119_8 & 2) == 0) {
            v1 = 0;
        } else if (!(v39 > v4->f0x24_f32) || !(v4->f0x28_f32 > v39)) {
            v1 = 0;
        } else {
            v48 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = rsqrtps(v50);
            v52 = v_shuffle32x4(v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51)), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) > v4->f0x2c_f32) {
                if (a1->f0x11c_32 == 0) {
                    v54 = v_shuffle32x4(v22, 0, 0, 1, 2, 7);
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    if (!(v4->f0x38_f32 > as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                        v1 = 0;
                        goto L_b18;
                    }
                }
                *(uint64_u *)local_3ca8 = 0;
                *(uint64_u *)&local_3ca8[8] = 0x3f800000;
                *(uint64_u *)&local_3ca8[16] = 0;
                *(uint64_u *)&local_3ca8[24] = 0x3f800000;
                *(uint64_u *)&local_3ca8[32] = 0;
                v56 = sub_144357f00(((struct class_1466998a0 *)(local_3bf8)), 2, ((struct s_144357f00_2 *)(((char *)((void *)a1)) + 296)), local_3ca8);
                v1 = ((uint64_t)(uint32_t)v56 & 0xffffffffffffff00) | ((uint8_t)v56 ^ 1);
            } else {
                v1 = 0;
            }
        }
    L_b18:
        *(ptr_u *)local_3bf8 = (void *)&g_146696f80;
        sub_144e2aa90(local_3be8);
    }
    return v1;
}
