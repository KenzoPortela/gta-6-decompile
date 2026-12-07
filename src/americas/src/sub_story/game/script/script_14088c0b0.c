#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14088c0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/script/script_14088c150.h"
#include "americas/src/sub_story/game/script/script_14088c190.h"
#include "americas/src/sub_story/game/animation/animation_140b44f40.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dddd0.h"

float sub_14088c0b0(struct s_14088c0b0_0 *a1, uint8_t a2)
{
    struct s_14088c0b0_32 *v1;
    uint128_t v2, v7;
    uint32_t v3;
    float v4;
    struct s_14088c0b0_33 *v5;
    struct s_14088c0b0_35 *v6;
    struct s_14088c0b0_34 *v8;

    v1 = (struct s_14088c0b0_32 *)((void * (*)(FD_ANYARGS))sub_140b44f40)(a1, 0,   &v2);
    if (v1 == NULL) {
        v3 = 0;
    } else {
        v4 = v1->f0x20_f32;
        v5 = (struct s_14088c0b0_33 *)sub_14525f330(a1->f0x9c_32);
        if (v5 != NULL) {
            v6 = (struct s_14088c0b0_35 *)v5->f0x30_64;
            if (v6 == NULL) {
                v3 = as_u32(v4);
            } else {
                v7 = sub_1456dddd0(insert128(v2, as_u32((float)(int32_t)(v6->f0x1c_32 + v6->f0x18_32) * 0.01f), 0, 32));
                v3 = as_u32(as_f32((uint32_t)v7) * v4);
            }
        } else {
            v3 = as_u32(v4);
        }
        if (a2 != 0) {
            if ((uint8_t)sub_14088c190(a1, v1) != 0) {
                v8 = (struct s_14088c0b0_34 *)sub_14088c150(a1, 0);
                if (v8 != NULL) {
                    v3 = as_u32(as_f32(v3) + v8->f0x4_f32);
                }
            }
        }
    }
    return as_f32(v3);
}
