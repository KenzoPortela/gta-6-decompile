#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141a85520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535a0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/animation/animation_140fccd90.h"
#include "americas/src/sub_story/game/animation/animation_1413dadd0.h"
#include "americas/src/sub_story/game/physics/physics_1416bb460.h"
#include "americas/src/sub_story/game/audio/audio_141851c50.h"
#include "americas/src/sub_story/game/frontend/frontend_141a85900.h"
#include "americas/src/sub_story/game/streaming/streaming_141a85970.h"
#include "americas/src/sub_story/game/streaming/streaming_141a85b70.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7610.h"
#include "americas/src/sub_story/game/animation/animation_142b8e820.h"
#include "americas/src/sub_story/game/scene/scene_14308c5d0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_14581d240.h"

void sub_141a85520(struct s_141a85530_0 *a1, struct s_141a85520_1 *a2)
{
    sub_141a85530(a1, a2->f0x8_64); return;
}

void sub_141a85530(struct s_141a85530_0 *a1, struct s_144d9e2f0_0 *a2)
{
    struct s_141a85b70_2 *v1;
    uint128_t v2, v3;
    struct s_141a85530_32 *v4;
    struct s_141a85530_33 *v5;
    bool v6;
    struct s_141a85b70_1 *v7;
    uint64_t v8, v11, v12, v13;
    uint8_t v9;
    uint32_t v10;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (struct s_141a85b70_2 *)a1->f0x240_64;
    ((float (*)(FD_ANYARGS))sub_141a85970)(a1->f0x10_64, v1, 1,   &v2);
    sub_144debac0(&local_70, sub_144d9e2f0(a2, 0x6d27fc59));
    ((int8_t (*)(FD_ANYARGS))sub_144debd30)(local_70,   &v3);
    v4 = (struct s_141a85530_32 *)a1->f0x10_64;
    v5 = (struct s_141a85530_33 *)a1->f0x250_64;
    v6 = v5 == NULL;
    if (v6) {
        v7 = NULL;
    } else {
        v7 = (struct s_141a85b70_1 *)sub_140e14650(v5->f0x10_64, v5->f0x18_16);
    }
    if (as_f32((uint32_t)v2) > 0.0f) {
        sub_14581d240(v7, v1, v2, v3);
    }
    if (v4 == NULL) {
        v8 = 0;
        v9 = 0;
    } else {
        v10 = v4->f0x9c_32;
        v11 = sub_144da28f0(v10);
        v9 = v11;
        v8 = sub_144e725b0(v10);
        if ((uint8_t)v11 == 0 && (uint8_t)v8 == 0) {
            v12 = sub_141a85730(v4, 1, 0, 0);
            if ((uint32_t)v12 == 0) {
                return;
            }
            sub_141a85b70(v4, v7, v1, (uint32_t)v12);
            return;
        }
    }
    if (((uint8_t)v8 | v9) == 1) {
        sub_144debac0(&local_78, sub_144d9e2f0(a2, 0xf0be9bbc));
        v13 = sub_144e3b920(local_78, 1);
        sub_141a85b70(v4, v7, v1, (uint32_t)v13);
        sub_142b8eb30(v1, v7, a2);
        sub_1424b10c0(v4, sub_142b8ed20(a1));
        sub_1424b7610(v4, sub_142b8eda0(a1));
        sub_1424b1150(v4, v1, a1->f0x258_32);
    }
    if (((v9 ^ 1) | v6) != 0) {
        return;
    }
    sub_14308c5d0(v5->f0x10_64, v5->f0x18_16);
    sub_1424b1100(v4, v7, v1, a1->f0x258_32);
    return;
}

int32_t sub_141a85730(struct s_141a85730_0 *a1, uint8_t a2, void *a3, void *a4)
{
    uint32_t v1, v3, v4, v5, v8;
    struct s_141a85730_32 *v2;
    struct s_141a85730_33 *v6;
    struct s_141a85730_34 *v7;
    int32_t v9, v10, v11, v15, v16;
    float v12, v14;
    uint128_t v13;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141a85730_32 *)sub_144f3e9a0(v1, 0, 0xffffffff);
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else {
        v6 = (struct s_141a85730_33 *)sub_140a09cc0(v2->f0x138_64, v2->f0x140_16);
        if (v6 == NULL) {
            v3 = 0;
            v4 = 0;
            v5 = 0;
        } else {
            v7 = (struct s_141a85730_34 *)sub_144fa4e80(v6->f0x9c_32);
            if (v7 == NULL) {
                v3 = 0;
                v4 = 0;
                v5 = 0;
            } else {
                v8 = v7->f0x258_32;
                v9 = v7->f0x270_32;
                if (v9 == 0) {
                    v3 = v8;
                    v4 = 0;
                    v5 = 0;
                } else if ((uint8_t)sub_144da28f0(v1) != 0) {
                    v10 = v9 - v8;
                    v3 = v8;
                    v4 = v9;
                    v5 = v10 < 1 ? v10 : 1;
                } else if ((uint8_t)sub_144e725b0(v1) != 0) {
                    v11 = v9 - v8;
                    v3 = v8;
                    v4 = v9;
                    v5 = v11 < 1 ? v11 : 1;
                } else {
                    v12 = v2->f0xd8_f32;
                    if (a2 == 0) {
                        v13 = 0;
                    } else {
                        ((void (*)(FD_ANYARGS))sub_141a85900)(v2,   &v13);
                    }
                    v14 = f32_fma((float)(int64_t)(uint64_t)v2->f0x2e8_32, 0.001f, v2->f0x354_f32);
                    if (v14 > 0.0f) {
                        v15 = f32_to_i32_trunc(f32_round_floor(f32_min_x86((v12 - as_f32((uint32_t)v13)) / f32_max_x86(1.0f, v14 + -10.0f), 1.0f) * (float)v9) + 1.0f);
                        v3 = v8;
                        v4 = v9;
                        v5 = (v15 >= v9 ? v9 : v15) - v8;
                    } else {
                        v16 = mulhi_s32((uint32_t)v9, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v9 * 1431655766) >> 63);
                        v3 = v8;
                        v4 = v9;
                        v5 = v8 < (uint32_t)(v16 > 1 ? v16 : 1);
                    }
                }
            }
        }
    }
    if (a3 != NULL) {
        *(uint32_u *)a3 = v3;
    }
    if (a4 != NULL) {
        *(uint32_u *)a4 = v4;
    }
    return v5;
}
