#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140529610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/scene/scene_140529920.h"
#include "americas/src/sub_story/game/peds/peds_140de0380.h"
#include "americas/src/sub_story/game/physics/physics_14124da10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_14522e150.h"
#include "americas/src/sub_story/game/task/ai_1452f0250.h"

float sub_140529610(struct s_140529610_0 *a1, uint8_t a2)
{
    float v1, v16, v18, v19;
    uint128_t v2, v15, v17;
    void *v3, *v4, *v14;
    uint32_t v5, v7, v10, v12, v13;
    struct s_140529920_0 *v6;
    struct s_140529610_32 *v8;
    struct s_140529610_33 *v9;
    struct s_140529610_34 *v11;
    uint8_t local_78[12];
    uint128_t local_68;
    uint128_t local_58;

    if (a2 != 0) {
        v1 = 0.8f;
        ((uint128_t (*)(FD_ANYARGS))sub_1452f0250)(__noarg, __noarg, 0,   &v2);
        return as_f32((uint32_t)v2) * v1;
    }
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = v3 + 156;
    v5 = *(uint32_u *)v4;
    v6 = (struct s_140529920_0 *)sub_144e23bb0(v5);
    if (v6 != NULL) {
        if ((uint8_t)sub_140529920(v6) != 0) {
            v1 = 0.9f;
            ((uint128_t (*)(FD_ANYARGS))sub_1452f0250)(__noarg, __noarg, 0,   &v2);
            return as_f32((uint32_t)v2) * v1;
        }
        v7 = *(uint32_u *)v4;
    } else {
        v7 = v5;
    }
    v8 = (struct s_140529610_32 *)sub_1450e1520(v7);
    if (v8 != NULL) {
        v9 = (struct s_140529610_33 *)v8->f0x88_64;
        if (v9 != NULL) {
            v10 = v9->f0x18_32;
            if (v10 != 0x1ffff) {
                v11 = *(ptr_u *)&g_14abbe2e8;
                v12 = v10 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) == 0) {
                    if ((v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                        v14 = (void *)v11->f0x0_64;
                        if (v14 != NULL) {
                            if (sub_144eaa5a0(*(uint32_u *)(v14 + v12 * v11->f0x8_32 + 156)) != 0) {
                                v1 = 0.8f;
                                ((uint128_t (*)(FD_ANYARGS))sub_1452f0250)(__noarg, __noarg, 0,   &v2);
                                return as_f32((uint32_t)v2) * v1;
                            }
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_14522e150(v7) != 0) {
        v1 = 0.71f;
    } else if (0.0f >= *(float_u *)sub_144edcaf0(a1) || 0.4f >= a1->f0x1490_f32) {
        v1 = 0.8f;
    } else {
        v15 = sub_140de0380(v3);
        v16 = as_f32((uint32_t)v15) - as_f32((uint32_t)sub_140529860(v3));
        v17 = sub_1405298a0(v3);
        v18 = f32_max_x86(as_f32((uint32_t)v17) - as_f32((uint32_t)sub_1405298e0(v3)), v16);
        local_68 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_68, &local_58);
        local_58 = v_fadd32x4(local_58, 0x3f80000000000000);
        sub_140529840(local_78, &local_58);
        if (v18 > 0.15f) {
            v1 = 0.8f;
        } else {
            v19 = *(float_u *)&local_78[8];
            v1 = as_f32((uint32_t)v_select32x4(insert128(0x3e19999a, (uint32_t)-(int32_t)(0.15f < f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19)), 0, 32), u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), u128(0x3f35c28f3f35c28f, 0x3f35c28f3f35c28f)));
        }
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1452f0250)(__noarg, __noarg, 0,   &v2);
    return as_f32((uint32_t)v2) * v1;
}

void sub_140529840(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_14124da10(a1, &local_18);
    return;
}

float sub_140529860(struct s_140529860_0 *a1)
{
    uint32_t v1;
    struct s_140529860_32 *v2;

    if (a1 == NULL) {
        v1 = 0x4cbebc20;
    } else {
        v2 = (struct s_140529860_32 *)sub_144e63d10(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0x4cbebc20;
        } else {
            v1 = v2->f0x5b4_32;
        }
    }
    return as_f32(v1);
}

float sub_1405298a0(struct s_1405298a0_0 *a1)
{
    uint32_t v1;
    struct s_1405298a0_32 *v2;

    if (a1 == NULL) {
        v1 = 0x4cbebc20;
    } else {
        v2 = (struct s_1405298a0_32 *)sub_144e63d10(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0x4cbebc20;
        } else {
            v1 = v2->f0x5f4_32;
        }
    }
    return as_f32(v1);
}

float sub_1405298e0(struct s_1405298e0_0 *a1)
{
    uint32_t v1;
    struct s_1405298e0_32 *v2;

    if (a1 == NULL) {
        v1 = 0x4cbebc20;
    } else {
        v2 = (struct s_1405298e0_32 *)sub_144e63d10(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0x4cbebc20;
        } else {
            v1 = v2->f0x5f8_32;
        }
    }
    return as_f32(v1);
}
