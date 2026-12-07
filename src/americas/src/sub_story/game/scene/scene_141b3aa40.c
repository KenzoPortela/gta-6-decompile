#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141b3aa40.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140fdba70.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/scene/scene_141b3ace0.h"
#include "americas/src/sub_story/game/scene/scene_141b3aea0.h"

int32_t sub_141b3aa40(struct s_141b3aa40_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v8;
    uint8_t v2, v3;
    float v4;
    uint128_t v5, v6;
    uint32_t v7;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[147];

    *(uint32_u *)a3 = 0;
    v1 = a1->f0x8_64;
    v2 = a1->f0x3c_8;
    v3 = a1->f0x34_8;
    local_158 = *(uint128_t *)&a1->f0x10_32;
    if ((uint8_t)sub_141b3abf0(v1, &local_158, v3, v2) == 0) {
        *(uint32_u *)a3 = 2;
    }
    if ((uint8_t)sub_141b3ace0() != 0) {
        *(uint32_u *)a3 = 3;
    } else if (*(uint32_u *)a3 == 0) {
        sub_14086e840(local_c8, v1, 5);
        *(uint8_t *)&local_c8[64] = (a1->f0x34_8 ^ 1) << 1;
        *(uint32_u *)&local_c8[100] = a1->f0x40_32;
        *(uint8_t *)&local_c8[145] = *(uint8_t *)&local_c8[145] | 1;
        *(uint32_u *)&local_c8[108] = a1->f0x38_32;
        *(uint8_t *)&local_c8[146] = (a1->f0x0_8 << 3) | ((*(uint8_t *)&local_c8[146] & 0xf6) | a1->f0x3c_8);
        v4 = a1->f0x18_f32;
        if (-200.0f >= v4) {
            v5 = ((float (*)(FD_ANYARGS))sub_140fdba70)(a1->f0x10_32, a1->f0x14_32, 5);
        } else {
            v5 = (uint128_t)as_u32(v4);
        }
        v6 = *(uint128_t *)&a1->f0x10_32;
        v7 = a1->f0x30_32;
        local_168 = *(uint128_t *)((void *)a1 + 32);
        local_178 = v_shuffle32x4(v_shuffle32x4(v6, v5, 0, 1, 4, 3), v6, 0, 1, 2, 4);
        sub_141b3aea0(local_c8, &local_168, v7, &local_178);
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        *(v256_u *)local_108 = *(v256_u *)(a2 + 64);
        *(v256_u *)local_128 = *(v256_u *)(a2 + 32);
        *(v256_u *)local_148 = *(v256_u *)a2;
        v8 = sub_141276fa0(local_c8, local_148, local_128, local_108, local_e8);
        *(uint32_u *)a3 = ((uint64_t)((uint32_t)v8 != -1) << 1) + 4;
        return v8;
    }
    return 0xffffffff;
}

int32_t sub_141b3abf0(uint64_t a1, struct s_141b3abf0_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t rbp;
    float v1, v2, v3;
    void *v4;
    uint32_t local_38;
    uint32_t local_34;

    sub_140e2a370(&local_34, a1);
    if ((~local_34 & 0x3fffff) == 0) {
        local_38 = 0x3fffff;
        sub_1400bf810(a1, &local_38, 0);
        if ((~local_38 & 0x3fffff) == 0) {
            return 0;
        }
        rbp = 0;
    }
    v1 = a2->f0x0_f32;
    if (!(32768.0f > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1))) {
        return 0;
    }
    v2 = a2->f0x4_f32;
    if (!(32768.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
        return 0;
    }
    v3 = a2->f0x8_f32;
    if (!(2700.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3))) {
        return 0;
    }
    if ((a3 & a4) != 0) {
        if (sub_140a54d90() != 0) {
            v4 = (void *)sub_140a54d90();
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 29))(v4)   == 0) {
                return 0;
            }
        }
    }
    return (rbp & 0xffffffffffffff00) | 1;
}
