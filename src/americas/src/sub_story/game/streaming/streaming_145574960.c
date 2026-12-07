#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145574960.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_145574960(struct s_145574960_0 *a1, struct s_145574960_1 *a2, uint32_t a3, float a4)
{
    struct s_1401ff510_0 *v1;
    uint128_t v2, v3;
    float v4, v5, v6, v7, v8, v9;

    v1 = (struct s_1401ff510_0 *)sub_144e6e9f0(sub_144e6ea40(a3));
    v2 = sub_1401ff510(v1, 0xc822bf3b);
    v3 = sub_1401ff510(v1, 0xeb5a6ad6);
    v4 = a2->f0xe0_f32;
    v5 = a2->f0xe4_f32;
    if (a4 > 0.0f) {
        v6 = a1->f0xb58_f32;
        v7 = a1->f0xb54_f32 / a4;
        if (as_f32((uint32_t)v2) > v4) {
            v4 = v7 + v4;
            if (v4 > as_f32((uint32_t)v2)) {
                v4 = as_f32((uint32_t)v2);
            }
        } else if (v4 > as_f32((uint32_t)v2)) {
            v4 = v4 - v7;
            if (as_f32((uint32_t)v2) > v4) {
                v4 = as_f32((uint32_t)v2);
            }
        }
        v8 = v6 / a4;
        if (as_f32((uint32_t)v3) > v5) {
            v5 = v8 + v5;
            if (v5 > as_f32((uint32_t)v3)) {
                v5 = as_f32((uint32_t)v3);
            }
        } else {
            v9 = v5 - v8;
            if ((v5 > as_f32((uint32_t)v3) || !(as_f32((uint32_t)v3) > v9)) && v5 > as_f32((uint32_t)v3)) {
                if (as_f32((uint32_t)v3) > v9) {
                    v5 = as_f32((uint32_t)v3);
                } else {
                    v5 = v9;
                }
            }
        }
    }
    a2->f0xe0_f32 = v4;
    a2->f0x110_32 = v2;
    a2->f0xe4_f32 = v5;
    a2->f0x114_32 = v3;
    return;
}
