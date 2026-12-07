#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1451182a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c54d80.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t sub_1451182a0(struct s_1451182a0_0 *a1, uint8_t a2)
{
    struct s_1451182a0_33 *v1;
    struct s_145118460_0 *v2;
    uint64_t v3, v4;
    void *v5;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_145118490_0 *v13;
    struct s_1451182a0_34 *v14;
    uint128_t v15, v18;
    float v16, v17, v19, v20, v21, v22;
    uint32_t v23;
    uint8_t local_2d;
    uint32_t local_2c;

    if (__builtin_expect(!!((a2 & 1) != 0 && (a2 & 0x10) == 0 && a1->f0x564_8 != 4), 0)) {
        v1 = (struct s_1451182a0_33 *)sub_144dd0bd0(*(uint32_u *)(a1->f0x490_64 + 40));
        if (v1 == NULL) {
            v2 = (struct s_145118460_0 *)a1->f0x578_64;
            sub_145118460(v2);
            return 0;
        }
        v3 = sub_144d9fa40(v1->f0x9c_32);
        if (v3 == 0) {
            v2 = (struct s_145118460_0 *)a1->f0x578_64;
            sub_145118460(v2);
            return 0;
        }
        v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_147c34220 << 1) * 3;
        v5 = (void *)(v3 + v4);
        v6 = *(uint8_t *)(v5 + 24);
        if (v6 == 30) {
            v7 = *(uint8_t *)(v5 + 25);
            if (v7 != 30) {
                v8 = v7;
            } else {
                v9 = *(uint8_t *)(v5 + 26);
                if (v9 != 30) {
                    v8 = v9;
                } else {
                    v10 = *(uint8_t *)(v5 + 27);
                    if (v10 != 30) {
                        v8 = v10;
                    } else {
                        v11 = *(uint8_t *)(v5 + 28);
                        if (v11 != 30) {
                            v8 = v11;
                        } else {
                            v12 = *(uint8_t *)(v5 + 29);
                            if (v12 == 30) {
                                v2 = (struct s_145118460_0 *)a1->f0x578_64;
                                sub_145118460(v2);
                                return 0;
                            }
                            v8 = v12;
                        }
                    }
                }
            }
        } else {
            v8 = v6;
        }
        v13 = *(ptr_u *)(v3 + ((uint64_t)v8 << 3) + 160);
        if (v13 == NULL) {
            v2 = (struct s_145118460_0 *)a1->f0x578_64;
            sub_145118460(v2);
            return 0;
        }
        v14 = (struct s_1451182a0_34 *)sub_145118510(a1);
        local_2c = 0;
        local_2d = 0;
        v15 = sub_145118490(v13, 0, &local_2c, &local_2d);
        v16 = v14->f0x0_f32;
        if (!(v16 > 0.0f)) {
            v17 = as_f32((uint32_t)v15);
        } else {
            v17 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f) & as_u32(f32_min_x86(v16 * 1.2f, as_f32((uint32_t)v15))));
        }
        v14->f0x0_f32 = v17;
        v18 = sub_145118490(v13, 3, &local_2c, &local_2d);
        v19 = v14->f0x4_f32;
        if (!(v19 > 0.0f)) {
            v20 = as_f32((uint32_t)v18);
        } else {
            v20 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v18) < 0.0f) & as_u32(f32_min_x86(v19 * 1.2f, as_f32((uint32_t)v18))));
        }
        v21 = v14->f0x8_f32;
        v14->f0x4_f32 = v20;
        if (__builtin_expect(!!(v21 > 0.0f), 0)) {
            v22 = as_f32(local_2c);
            v23 = ~(uint128_t)(uint32_t)-(int32_t)(v22 < 0.0f) & (uint128_t)as_u32(f32_min_x86(v21 * 1.2f, v22));
        } else {
            v23 = local_2c;
        }
        v14->f0x8_32 = v23;
        v14->f0x17_8 = local_2d;
        return 1;
    }
    v2 = (struct s_145118460_0 *)a1->f0x578_64;
    sub_145118460(v2);
    return 0;
}

void sub_145118460(struct s_145118460_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        *(uint128_u *)a1 = 0;
        a1->f0x10_64 = 0xffff00000000;
        a1->f0x18_8 = a1->f0x18_8 | 1;
        return;
    }
    return;
}

float sub_145118490(struct s_145118490_0 *a1, uint8_t a2, void *a3, void *a4)
{
    float v1, v4;
    uint32_t v2;
    struct s_145118490_33 *v3;

    *(uint32_u *)a3 = 0;
    *(uint8_t *)a4 = 0;
    v1 = *(float_u *)((void *)a1 + ((uint32_t)a2 << 4) + 40);
    if (a2 != 3) {
        v2 = as_u32(v1);
    } else {
        v3 = (struct s_145118490_33 *)sub_140117a50(*(uint64_u *)(sub_144db7840(a1->f0x8_64) + 120), 0x13187d06);
        if (v3 == NULL) {
            v2 = as_u32(v1);
        } else {
            *(uint8_t *)a4 = v3->f0x6b8_8;
            v4 = v3->f0x6b4_f32;
            *(float_u *)a3 = v4;
            v2 = as_u32(v4 + v1);
        }
    }
    return as_f32(v2);
}

void *sub_145118510(struct s_145118510_0 *a1)
{
    struct s_145118510_32 *v1;

    v1 = (struct s_145118510_32 *)a1->f0x578_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct s_145118510_32 *)sub_144f97130(28);
        if (v1 != NULL) {
            *(uint128_u *)v1 = 0;
            v1->f0x10_64 = 0xffff00000000;
            v1->f0x18_8 = 255;
        }
        a1->f0x578_64 = (uint64_t)v1;
    }
    return (void *)v1;
}
