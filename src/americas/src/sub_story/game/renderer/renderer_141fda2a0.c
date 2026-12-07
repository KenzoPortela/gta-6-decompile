#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fda2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"

float sub_141fda2a0(struct s_141fda2a0_0 *a1)
{
    float v1, v2, v3;
    uint32_t v4, v6, v8;
    uint64_t v5, v15;
    struct s_141fda2a0_32 *v7;
    struct s_141fda2a0_33 *v9;
    struct s_141fda2a0_34 *v10;
    struct s_144e2d5a0_0 *v11;
    uint128_t v12;
    bool v13;
    uint8_t v14, v16;
    uint8_t local_6c[4];

    v1 = a1->f0x7c_f32;
    v2 = a1->f0x80_f32;
    v3 = a1->f0x84_f32;
    v4 = as_u32(v1 * a1->f0x88_f32);
    v5 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v6 = *(uint32_u *)v5;
    v7 = (struct s_141fda2a0_32 *)sub_144d9f7c0(v6);
    if (v7 == NULL) {
        v8 = v6;
    } else {
        v9 = (struct s_141fda2a0_33 *)sub_144dd7540(v6);
        if (v9 != NULL) {
            v10 = (struct s_141fda2a0_34 *)v9->f0x898_64;
            if (((v10 != NULL) & (v9->f0x10_8 >> 5)) == 1 && (uint8_t)(v10->f0xfa_8 - 9) <= 2) {
                v11 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v7);
                v12 = sub_144e2d5a0(v11, v7->f0x8_64 & 0xfffffffffffffff0, local_6c, 0, 0);
                v13 = as_f32((uint32_t)v12) >= 2.001f;
                if (v13) {
                    return v2 * v1;
                }
                v14 = v13 | (uint8_t)((uint32_t)v_fcmp_ole32x4(0x3fc020c5, v12) & (uint32_t)v_fcmp_olt32x4(v12, 0x40001062));
                goto L_b5;
            }
        }
        v15 = sub_144e63790(v7, 1);
        v16 = (uint8_t)sub_144eea720(v7, 1, 0);
        if (v16 != 0) {
            return v2 * v1;
        }
        v14 = (uint8_t)v15 | v16;
    L_b5:
        if ((v14 & 1) != 0) {
            return v3 * v1;
        }
        v8 = *(uint32_u *)v5;
    }
    if ((uint8_t)sub_144f47580(v8, 0, 0) != 0) {
        return as_f32(v4);
    }
    return v1;
}
