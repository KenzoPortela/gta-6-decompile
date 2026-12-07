#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e7d8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/scene/scene_1406ed200.h"
#include "americas/src/sub_story/game/audio/audio_140844150.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/audio/audio_144e62910.h"
#include "americas/src/sub_story/game/audio/audio_144e7da80.h"
#include "americas/src/sub_story/game/audio/audio_144e7de70.h"
#include "americas/src/sub_story/game/audio/audio_144e7dec0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

int32_t sub_144e7d8d0(struct s_144e7d8d0_0 *a1)
{
    uint64_t rbx;
    struct s_144e7d8d0_32 *v1;
    bool v2, v12, v17;
    struct s_144e7d8d0_33 *v3;
    uint32_t v4, v7;
    struct s_144e7d8d0_36 *v5;
    void *v6, *v8;
    struct s_144e7d8d0_34 *v9;
    struct s_144e7d8d0_38 *v10;
    float v11, v14, v16;
    struct s_144e7d8d0_37 *v13;
    struct s_144e7d8d0_35 *v15;
    struct s_140055980_0 *v18;

    if (a1 == NULL) {
        rbx = 0;
        return rbx;
    }
    v1 = (struct s_144e7d8d0_32 *)sub_144e7de70(class_1462e68f0__vf44((struct class_1462e68f0 *)a1));
    v2 = v1 == NULL;
    if (!v2 && (v1->f0x4_32 & 0x30) == 16) {
        v3 = (struct s_144e7d8d0_33 *)sub_144e62910(a1->f0x9c_32);
        if (v3 != NULL) {
            v4 = v3->f0x18_32;
            if (v4 != -1) {
                v5 = *(ptr_u *)&g_1498f14c0;
                v6 = (void *)v5->f0x1260_64;
                if (v6 == NULL) {
                    v7 = 0xffffffff;
                } else {
                    v7 = *(uint32_u *)v6;
                }
                if (v7 <= v4) {
                    v8 = (void *)v5->f0x1240_64;
                    rbx = (rbx & 0xffffffffffffff00) | 1;
                    if (v8 == NULL || *(uint32_u *)v8 >= v4) {
                        return rbx;
                    }
                }
            }
        }
    }
    v9 = (struct s_144e7d8d0_34 *)sub_144e7da80(a1->f0x9c_32);
    if (v9 != NULL) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (v9->f0x18_8 != 0) {
            return rbx;
        }
        if (v2) {
            v10 = (struct s_144e7d8d0_38 *)sub_144e7dec0(a1);
            if (v10 == NULL) {
                rbx = 0;
                return rbx;
            }
            v11 = v10->f0x3bc_f32;
            v12 = f32_unordered(v11, 0.0f);
            if (f32_lessgreater(v11, 0.0f) || v12) {
                rbx = 0;
                return rbx;
            }
            return rbx;
        }
        v13 = (struct s_144e7d8d0_37 *)v9->f0x10_64;
        v14 = v13->f0x38_f32;
        if (v1->f0x30_f32 >= as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v14), (uint128_t)as_u32(v13->f0x40_f32 / v14), u128(0x3f8000003f800000, 0x3f8000003f800000)))) {
            return rbx;
        }
        v15 = (struct s_144e7d8d0_35 *)sub_144e7dec0(a1);
        if (v15 == NULL) goto L_b10;
    } else {
        v15 = (struct s_144e7d8d0_35 *)sub_144e7dec0(a1);
        if (v15 == NULL) {
            if (v2) {
                rbx = 0;
                return rbx;
            }
            goto L_b10;
        }
    }
    v16 = v15->f0x3bc_f32;
    if (v2) {
        v17 = f32_unordered(v16, 0.0f);
        if (f32_lessgreater(v16, 0.0f) || v17) {
            rbx = 0;
            return rbx;
        }
        rbx = (rbx & 0xffffffffffffff00) | 1;
        return rbx;
    }
    if (v16 == 0.0f) {
        v17 = f32_unordered(v16, 0.0f);
        if (f32_lessgreater(v16, 0.0f) || v17) {
            rbx = 0;
            return rbx;
        }
        rbx = (rbx & 0xffffffffffffff00) | 1;
        return rbx;
    }
L_b10:
    if ((v1->f0x4_32 & 0xc) == 4) {
        v18 = (struct s_140055980_0 *)sub_145162130(a1->f0x9c_32);
        if (v18 != NULL) {
            if ((uint8_t)sub_140055980(v18) != 0) {
                rbx = (rbx & 0xffffffffffffff00) | 1;
                return rbx;
            }
        }
    }
    rbx = 0;
    return rbx;
}
