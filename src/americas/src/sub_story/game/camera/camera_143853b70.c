#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143853b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/audio/audio_14076dd40.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/camera/camera_141221fe0.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

void sub_143853b70(struct s_141222680_0 *a1, struct s_143853b70_1 *a2, struct s_143853b70_2 *a3)
{
    struct s_143853b70_32 *v1;
    struct s_143853b70_33 *v2;
    uint32_t v3, v11, v13;
    uint64_t v4, v5;
    struct s_143853b70_34 *v6;
    struct s_143853b70_35 *v7;
    float v8, v14;
    uint128_t v9, v10;
    bool v12;
    uint8_t local_6a;
    uint8_t local_69;
    uint8_t local_68[16];

    v1 = (struct s_143853b70_32 *)sub_144ec2d10(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_143853b70_33 *)v1->f0xe0_64;
        if (v2 != NULL) {
            v3 = v2->f0xc_32;
            if (v3 != 0) {
                v4 = (uint64_t)v3 << 3;
                v5 = 0;
                do {
                    v6 = *(ptr_u *)((void *)v2 + v5 + 16);
                    if (v6 == NULL) goto continue_b6;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xc8ee2603)   == 0) goto continue_b6;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xc8ee2603)   == 0) goto L_b10;
                    a3->f0x0_64 = v6->f0xe8_64;
                    a3->f0x8_64 = v6->f0xf0_64;
                    return;
                continue_b6:
                    v5 = v5 + 8;
                } while (v4 != v5);
            }
        }
    }
L_b10:
    v7 = (struct s_143853b70_35 *)sub_144e24670(a2->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0x10a4_f32;
    *(uint128_t *)local_68 = 0;
    if ((uint8_t)sub_14138a660((void *)v7 + 3840, local_68) == 0) {
        v9 = (uint128_t)as_u32(v8);
    } else {
        v9 = (uint128_t)as_u32(f32_max_x86(*(float_u *)&local_68[4], v8));
    }
    local_69 = 0;
    local_6a = 0;
    sub_141222680(a1, a2, &local_69, &local_6a);
    ((void (*)(FD_ANYARGS))sub_140924f90)(a2, v9,   &v10);
    if (as_f32((uint32_t)v10) >= 3.0f) {
        v11 = 4;
    } else if (as_f32((uint32_t)v10) >= 2.0f) {
        v11 = 3;
    } else if (as_f32((uint32_t)v10) >= 1.5f || as_f32((uint32_t)v10) >= 1.25f) {
        v11 = 2;
    } else {
        v11 = as_f32((uint32_t)v10) > 0.0f;
    }
    v12 = local_6a != 0;
    v13 = v12 ? v11 : 0;
    if (a3->f0x8_32 == 0) {
        if (v12) {
            v14 = as_f32((uint32_t)v10);
        } else {
            v14 = 0.0f;
        }
        a3->f0x0_f32 = v14;
    }
    sub_140919f40(a3, v13);
    return;
}
