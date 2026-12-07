#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141973b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/audio/audio_141a90d90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_1465d56b0__vf1(uint64_t a1, struct s_141973b40_1 *a2, struct s_141973b40_2 *a3)
{
    struct s_141973b40_32 *v1;
    uint32_t v2, v8, v14;
    struct s_141973b40_33 *v3;
    struct s_141973b40_34 *v4;
    struct s_141973b40_37 *v5;
    struct s_141973b40_36 *v6;
    struct s_141973b40_35 *v7;
    void *v9;
    uint64_t v10, v11;
    struct s_141973b40_38 *v12;
    struct s_141973b40_39 *v13;
    uint32_t local_4c;

    v1 = (struct s_141973b40_32 *)sub_144e6ea00(a2, 0);
    local_4c = 0;
    if ((uint8_t)sub_141973c80(v1->f0x9c_32, &local_4c) == 0) {
        a3->f0x18_32 = 0x1000000;
        return 0;
    }
    v2 = local_4c;
    a3->f0x0_32 = v2;
    v3 = (struct s_141973b40_33 *)sub_144f96a30(a2->f0x80_64);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_141973b40_34 *)v3->f0x18_64;
    if (v4 == NULL) {
        v5 = (struct s_141973b40_37 *)v3->f0x10_64;
        if (v5 == NULL) {
            a3->f0x18_32 = 0x1000000;
            return 0;
        }
        v6 = (struct s_141973b40_36 *)sub_141a90d90(v5->f0x20_64);
        if (v6 == NULL) {
            a3->f0x18_32 = 0x1000000;
            return 0;
        }
    } else {
        v7 = (struct s_141973b40_35 *)v4->f0x20_64;
        for (;;) {
            v8 = v7->f0xc_32;
            if (v8 != 0) {
                v9 = (void *)v7->f0x10_64;
                v10 = (uint64_t)v8 << 3;
                v11 = 0;
                do {
                    v6 = *(ptr_u *)(v9 + v11);
                    if (v6 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x5c496c1e)   != 0) goto break_b16;
                    }
                    v11 = v11 + 8;
                } while (v10 != v11);
            }
            v7 = (struct s_141973b40_35 *)v7->f0x28_64;
            if (v7 == NULL) {
                a3->f0x18_32 = 0x1000000;
                return 0;
            }
        }
    }
break_b16:
    v12 = (struct s_141973b40_38 *)v6->f0x28_64;
    if (v12 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 3))(v12)   != 0) {
            v13 = (struct s_141973b40_39 *)v12->f0x780_64;
            v14 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
            if (v13 == NULL) {
                return v14;
            }
            v13->f0x3c_32 = v2;
            v13->f0x50_8 = v13->f0x50_8 | 4;
            VCALL(v13, 20)(v13);
            return v14;
        }
    }
    a3->f0x18_32 = 0x1000000;
    return 0;
}

int32_t sub_141973c80(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_140140130_0 *v3;
    uint32_t v4, v5;
    int64_t v6;
    float v7;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_140140130_0 *)sub_144e6e9f0(v1);
        local_2c = 0;
        if ((uint8_t)sub_140140130(v3, 0x3f5786543, &local_2c) != 0) {
            v4 = *(uint32_u *)&g_14abbef40;
            v5 = local_2c;
            v6 = v4 - v5;
            if (v4 < v5) {
                v7 = 0.0f;
            } else {
                v7 = (float)v6 * 0.001f;
            }
        } else {
            v7 = 0.0f;
        }
        local_30 = 0;
        v2 = sub_14027f120(v3, 0x3d3aabb52, &local_30);
        if ((uint8_t)v2 != 0) {
            *(float_u *)a2 = f32_max_x86(as_f32(local_30) - v7, 0.0f);
        }
    }
    return v2;
}
