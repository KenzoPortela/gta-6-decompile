#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f396e0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_1400c4610.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d7270.h"
#include "americas/src/sub_story/game/camera/camera_1401feed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108d9a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4eda0.h"

int8_t class_1466774f0::vf2(struct s_140004550_0 *a2)
{
    float v1, v2;
    int32_t v3, v4, v7;
    uint64_t v5, v8;
    struct s_144f396e0_32 *v6;
    struct s_144f396e0_33 *v9;
    uint16_t v10, v15;
    bool v11;
    uint32_t v12, v13, v14, v16, v17;

    ((struct class_14668b6e0 *)((struct class_14668b6e0 *)this))->vf2();
    v1 = this->f0xe4_f32;
    v2 = f32_fma(v1, a2->f0xc_f32, this->f0xe0_f32);
    v3 = (uint32_t)sub_144f39840(v1, this->f0xec_8, v2, this->f0xf0_32, this->f0xf4_32);
    if (__builtin_expect(!!(v3 > -1), 0)) {
        sub_1401d7270(((struct class_14668b7a0 *)(this)), (uint32_t)v3, a2);
    } else {
        v4 = this->f0x18_32;
        v5 = (uint64_t)(uint32_t)v4 & 0x7fffffff;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v6 = NULL;
        } else if (v4 < 0) {
            v6 = (struct s_144f396e0_32 *)(v5 + *(uint64_u *)&g_149fe64f0);
        } else {
            v6 = (struct s_144f396e0_32 *)(v5 + *(uint64_u *)&g_149fe5f78);
        }
        v7 = v6->f0x1c_32;
        v8 = (uint64_t)(uint32_t)v7 & 0x7fffffff;
        if (v8 == 0) {
            v9 = NULL;
        } else if (v7 < 0) {
            v9 = (struct s_144f396e0_33 *)(v8 + *(uint64_u *)&g_149fe64f0);
        } else {
            v9 = (struct s_144f396e0_33 *)(v8 + *(uint64_u *)&g_149fe5f78);
        }
        v10 = v9->f0x8_16;
        v11 = 0.001f >= as_f32((uint32_t)((uint128_t)as_u32(v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (__builtin_expect(!!(v11), 0)) {
            v12 = (uint32_t)v10 | 0x20;
            v9->f0x8_16 = v12;
            v13 = v12;
        } else {
            v13 = v10;
        }
        if ((v6->f0x8_8 & 8) != 0) {
            if (((uint8_t)v13 & 0x28) != 0) {
                v14 = this->f0x8_32 | 8;
                v15 = v14 & 0xffef;
                goto L_b12;
            }
        } else if (((uint8_t)v13 & 0x28) != 0) {
            v9->f0x8_16 = v13 | 0x20;
            v16 = (uint32_t)this->f0x8_16 & 0xfffffff7;
            v15 = v16 | 0x10;
            goto L_b12;
        }
        v17 = (uint32_t)this->f0x8_16 & 0xfffffff7;
        if (v11) {
            v15 = v17 | 0x10;
        } else {
            v15 = v17 & 0xffef;
        }
    L_b12:
        this->f0x8_16 = v15;
        this->f0xe0_f32 = v2;
    }
    return 1;
}

int32_t sub_144f39840(float a1, uint8_t a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1;

    if (!(a3 >= as_f32(a5)) || !(a1 > 0.0f)) {
        if (!(a4 >= a3) || !(0.0f > a1)) {
            return 0xffffffff;
        }
        v1 = 0;
    } else {
        v1 = 1;
    }
    if ((a2 & 1) == 0) {
        return 0xffffffff;
    }
    return v1;
}
