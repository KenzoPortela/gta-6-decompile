#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee35e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/system/system_14031ff90.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3740.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/audio/audio_1411c3a00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

void sub_140ee35e0(struct s_144ecff10_0 *a1, struct s_140ee35e0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v4, v15;
    void *v3;
    struct s_140ee35e0_33 *v5;
    struct s_140ee35e0_34 *v6;
    struct s_140ee35e0_35 *v7;
    float v8, v9;
    struct s_140ee35e0_36 *v10;
    uint16_t v11;
    struct s_140ee35e0_37 *v12;
    uint128_t v13, v14;

    v1 = sub_144ecff10(a1) + 156;
    v2 = *(uint32_u *)v1;
    v3 = (void *)sub_144f3a1d0(v2);
    if (a2->f0x104_32 != 0) {
        return;
    }
    if (v3 == NULL) {
        v4 = v2;
        v5 = NULL;
    } else {
        v5 = (struct s_140ee35e0_33 *)sub_144f3a100(v3, 0, 0);
        v4 = *(uint32_u *)v1;
    }
    v6 = (struct s_140ee35e0_34 *)sub_144d9f7c0(v4);
    if (v6 != NULL) {
        v7 = (struct s_140ee35e0_35 *)v6->f0x1eb0_64;
        if (v7 != NULL) {
            v8 = v7->f0x3d4_f32;
            if (v8 >= 0.0f) {
                v9 = v8;
                a2->f0x43c_32 = as_u32(v9);
                return;
            }
        }
    }
    if ((uint8_t)sub_144e238f0(v4) != 0) {
        if (v5 == NULL) {
            return;
        }
        if ((uint8_t)sub_1450aae20(v5->f0xc4_32) == 0) {
            return;
        }
        v10 = (struct s_140ee35e0_36 *)v5->f0x20_64;
        v11 = v10->f0x30_16;
        if (v11 != 0) {
            v12 = *(ptr_u *)(v10->f0x28_64 + ((uint64_t)((uint32_t)v11 - 1) << 3));
            if (v12 != NULL && v12->f0xa_8 == 0) {
                ((void (*)(FD_ANYARGS))sub_1411c3a00)(v12, 0,   &v13);
                v14 = sub_140fc8c60(v5);
                v9 = as_f32((uint32_t)v14) / as_f32((uint32_t)v13);
                a2->f0x43c_32 = as_u32(v9);
            }
        }
    } else {
        v15 = a2->f0xe8_32;
        if (v15 == 0x981f195b) {
            if ((uint8_t)sub_144f474a0(v4, 0) != 0) {
                v9 = 0.125f;
                a2->f0x43c_32 = as_u32(v9);
                return;
            }
        }
        if (a2->f0xec_32 != 0x981f195b) {
            return;
        }
        if ((uint8_t)sub_140ee3740(v4, 1000) != 0) {
            if (v15 == 0xb01e2f36) {
                v9 = 0.6f;
                a2->f0x43c_32 = as_u32(v9);
            } else if (v15 == 0x685aa5cd) {
                v9 = 0.6f;
                a2->f0x43c_32 = as_u32(v9);
            }
        }
    }
    return;
}
