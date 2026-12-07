#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141726b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/physics/physics_1402e95a0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/peds/peds_1413191a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c4760.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c4b00.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/scene/scene_14506fe30.h"
#include "americas/src/sub_story/game/scene/scene_14506fea0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/scene/scene_1451a7ac0.h"

int32_t sub_141726b60(struct s_141726b60_0 *a1, uint128_t a2)
{
    if ((uint8_t)sub_1413191f0(a1->f0x8_64) == 0 || a1->f0x3d_8 != 0) {
        return 0;
    }
    return sub_141726bb0(a1, a2);
}

int8_t sub_141726bb0(struct s_141726bb0_0 *a1, uint128_t a2)
{
    uint64_t v1, v2, v17, v18, v21;
    void *v3;
    uint128_t v4, v5, v8;
    float v6, v7;
    struct s_141726bb0_33 *v9;
    struct s_141726bb0_34 *v10;
    uint32_t v11, v12;
    struct s_141726bb0_35 *v13;
    struct s_141726bb0_36 *v14;
    struct s_141726bb0_37 *v15, *v22;
    int32_t v16;
    struct s_141726bb0_38 *v19;
    struct s_141726bb0_39 *v20;
    struct s_141726bb0_32 *v23, *v24;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x50_64;
    if (v1 == 0) {
        return v1 != 0;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = (void *)(v2 + 156);
    sub_144e409c0(sub_144db7a10(*(uint32_u *)v3), &local_68);
    v4 = local_68;
    v5 = v_fmul32x4(v4, v4);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
    local_78 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_78, local_88);
    if (f32_lessgreater(as_f32((uint32_t)v8), 0.0f) || f32_unordered(as_f32((uint32_t)v8), 0.0f)) {
        v9 = (struct s_141726bb0_33 *)sub_1409677e0(a1->f0x8_64);
        if (v9 != NULL) {
            v10 = (struct s_141726bb0_34 *)a1->f0x50_64;
            sub_140019da0(v10->f0x29c_32, local_98);
            v11 = v9->f0x44_32;
            sub_140019da0(v11, &local_9c);
            if (local_9c == 0) {
                v12 = *(uint32_u *)local_98;
            } else {
                sub_140019da0(v11, &local_9c);
                v12 = local_9c;
            }
            if (v12 != a1->f0x80_32) {
                if (v12 != a1->f0x48_32) {
                    a1->f0x4c_f32 = f32_min_x86(1.0f, a1->f0xa4_f32 / v10->f0x1c_f32);
                    if (a1->f0x3e_8 == 0) {
                        a1->f0x48_32 = v12;
                    }
                }
            }
        }
        v13 = (struct s_141726bb0_35 *)sub_14515d910(*(uint32_u *)v3);
        if (v13 != NULL) {
            v14 = *(ptr_u *)&g_1492e32c8;
            if (v14->f0x220_32 == 2) {
                *(uint128_t *)local_98 = *(uint128_t *)(v2 + 96);
                if (as_f32((uint32_t)sub_1451a8cd0(v14, local_88, local_98)) > 0.0f) {
                    v15 = (struct s_141726bb0_37 *)sub_1435c4b00();
                    goto L_b25;
                }
            }
            v16 = v13->f0x94_32;
            if (v16 < 1) goto L_b27;
            v17 = (int64_t)v16 + 1;
            v15 = NULL;
            do {
                v18 = v17 << 3;
                v19 = *(ptr_u *)(v13->f0x98_64 + v18 - 16);
                if ((uint8_t)sub_144fbcfc0(v19->f0xa0_32, v19->f0x110_64, 0) == 0) goto continue_b15;
                v20 = *(ptr_u *)&g_14a9b33c0;
                v21 = v20->f0x10_64 & *(uint64_u *)(*(uint64_u *)(v13->f0x98_64 + v18 - 16) + 296);
                if (v21 >= v20->f0x18_32) {
                    v21 = 0;
                }
                v22 = (struct s_141726bb0_37 *)sub_141726e80(*(uint32_u *)(v20->f0x20_64 + v20->f0x1c_32 * v21 + 116));
                if (v15 == NULL || v22->f0x4_8 > v15->f0x4_8) {
                    v15 = v22;
                }
            continue_b15:
                v17 = v17 - 1;
            } while (v17 > 1);
        L_b25:
            if (v15 != NULL) {
                sub_141726ea0(a1, v8, a2, v15);
            }
        }
    }
L_b27:
    v23 = (struct s_141726bb0_32 *)sub_144e4f2a0(*(uint32_u *)v3);
    if (v23 != NULL) {
        v24 = (struct s_141726bb0_32 *)sub_144ec8c40(v23->f0x9c_32);
        if (v24 != NULL) {
            sub_141726bb0(v24, a2);
        }
    }
    return v1 != 0;
}

void *sub_141726e80(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1435c4760(a1);
    if (v1 == NULL) {
        return sub_1435c4b00();
    }
    return v1;
}

void sub_141726ea0(struct s_141726ea0_0 *a1, uint128_t a2, float a3, struct s_141726ea0_3 *a4)
{
    void *v1;
    struct s_141726ea0_32 *v2;
    struct s_141726ea0_33 *v3;
    float v4, v5, v8, v9, v10, v11, v13, v14, v15, v18, v19, v20, v25, v26, v27, v28, v29, v30, v32;
    uint8_t v6, v7;
    uint128_t v12, v21, v22, v23, v31;
    uint32_t v16, v17;
    uint64_t v24;
    bool v33;

    v1 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 40);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141726ea0_32 *)sub_144f56f90(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141726ea0_33 *)a1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    v4 = a4->f0x8_f32 * v3->f0x24_f32;
    v5 = f32_min_x86(v3->f0x1c_f32, a4->f0xc_f32);
    v6 = a1->f0xd2_8;
    v7 = *(uint8_t *)&g_146c30c40;
    if (v6 > v7) {
        a1->f0xd2_8 = v7;
    }
    v8 = as_f32((uint32_t)a2) * a3;
    v9 = v2->f0x140_f32;
    v10 = v4 * ((float)(int32_t)(uint32_t)v6 * v8);
    v11 = a1->f0xb8_f32 - v10;
    sub_14506fe30(a1, ~(uint128_t)(uint32_t)-(int32_t)(v11 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32), 0, 0);
    if (v5 > v9) {
        a1->f0x6c_f32 = f32_max_x86(f32_fma(v10, -0.5f, a1->f0x6c_f32), 0.0f);
        v12 = (uint128_t)as_u32(f32_min_x86(v10 + v9, v5));
    } else {
        v13 = a4->f0x14_f32;
        if (!(v9 > v13)) {
            v12 = (uint128_t)as_u32(v9);
        } else {
            v12 = (uint128_t)as_u32(f32_max_x86(f32_fma(-v8, a4->f0x10_f32, v9), v13));
        }
    }
    v14 = a1->f0x4c_f32;
    if (v14 > 0.0f) {
        v15 = v10 / v14;
        a1->f0x4c_f32 = v14 - v10;
        v16 = a1->f0x48_32;
        if (!(v15 > 1.0f)) {
            if (v16 != 0) {
                v17 = a1->f0x80_32;
                v18 = (float)(int32_t)(v16 & 0xff);
                v19 = (float)(int32_t)(v17 & 0xff);
                v20 = f32_fma(v15, v18 - v19, v19);
                v21 = v_sitof32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff);
                v22 = v_sitof32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff);
                v23 = v_fmuladd32x4(v_fsub32x4(v21, v22), v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v22);
                v24 = v_shlv32x4(v_ftosi_rtz32x4(v_select32x4(v_fcmp_olt32x4(v22, v21), v_fround_rup32x4(v23), v_fround_rdn32x4(v23))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
                sub_1409674c0(a1, (uint32_t)(v24 >> 32) | ((uint32_t)v24 | ((f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm3, (uint32_t)-(int32_t)(v19 < v18), 0, 32), insert128(__clobbered_xmm3, as_u32(f32_round_ceil(v20)), 0, 32), insert128(__clobbered_xmm3, as_u32(f32_round_floor(v20)), 0, 32)))) & 0xff) | (v17 & 0xff000000))), 0, 0);
            }
        } else {
            if (v16 != 0) {
                sub_1409674c0(a1, v16, 0, 0);
                a1->f0x48_32 = 0;
            }
            a1->f0x4c_32 = 0;
        }
    }
    sub_140967b90(a1, v12, 0, 0, 0, 0);
    v25 = a1->f0xbc_f32;
    if (!(0.01 > (double)v25)) {
        v26 = a4->f0x28_f32;
        v27 = a1->f0xc0_f32;
    } else {
        v26 = a4->f0x28_f32;
        v27 = v26;
    }
    v28 = v8 * a4->f0x2c_f32;
    v29 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28))), v26 - v27, v27);
    a1->f0xc0_f32 = v29;
    v30 = a4->f0x1c_f32;
    if (v30 > v25) {
        v31 = insert128(a2, as_u32(f32_min_x86(f32_fma(v8, a4->f0x18_f32, v25), v30)), 0, 32);
    } else {
        v32 = a4->f0x24_f32;
        if (v25 > v32) {
            v31 = insert128(a2, as_u32(f32_max_x86(f32_fma(-v8, a4->f0x20_f32, v25), v32)), 0, 32);
        } else {
            v33 = f32_unordered(v27, v29);
            if (!f32_lessgreater(v27, v29) && !v33) {
                return;
            }
            v31 = (uint128_t)as_u32(v25);
        }
    }
    sub_14506fea0(a1, v31, 0, 0, 0);
    return;
}
