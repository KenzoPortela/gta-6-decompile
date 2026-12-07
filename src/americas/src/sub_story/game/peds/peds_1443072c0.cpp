#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443072c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_141305950.h"
#include "americas/src/sub_story/game/peds/peds_144307200.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/physics/physics_1454943e0.h"

struct s_140003340_34 *class_1465d2060::vf4(struct s_1400016d0_33 *a2)
{
    struct s_1443072c0_16 *v1;

    sub_141305aa0(((struct class_1465c7020 *)(this)), a2);
    v1 = (struct s_1443072c0_16 *)sub_144307490(((void *)(this->f0x30_64)));
    this->f0x54_32 = v1->f0x10_32;
    return v1;
}

uint64_t class_1465d2060::vf8(struct s_140001440_32 *a2, void *a3)
{
    uint32_t v1;
    struct s_1443072f0_32 *v2;
    struct s_144ec2da0_0 *v3;
    uint128_t v4, v6, v7, v8, v9, v10;
    struct s_1443072f0_33 *v5;
    float v11, v13, v14, v15;
    bool v12;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1443072f0_32 *)sub_1450572a0(v1);
    v3 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    if (((v2 == NULL) | (v3 == NULL)) != 0) {
        return (uint64_t)v3;
    }
    if ((v2->f0x10_8 & 4) != 0) {
        v4 = sub_144ec2d60(v3);
        this->f0x4c_f32 = f32_fma(-as_f32((uint32_t)sub_144ec2f00(v3)), as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32), 0xbf800000, ~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) == 0.0f), 0, 32) & 0x3f800000)), as_f32((uint32_t)v4));
        v5 = (struct s_1443072f0_33 *)sub_144307490(((void *)(this->f0x30_64)));
        v6 = sub_1454943e0(v3);
        v7 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v6))), 0, 32));
        v8 = v_shuffle32x4((uint128_t)v5->f0x14_32, v7, 0, 4, 2, 3);
        v9 = v_fcmp_olt32x4(v8, 0);
        v10 = v_select32x4(v9, u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v8, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v11 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3));
        v12 = f32_unordered(as_f32((uint32_t)v10), v11);
        if (!f32_lessgreater(as_f32((uint32_t)v10), v11) && !v12) {
            if (((uint8_t)(v9 >> 32) & 1) == 0) {
                v13 = as_f32((uint32_t)v7);
            } else {
                v13 = as_f32((uint32_t)v7 ^ 0x80000000);
            }
            this->f0x4c_f32 = (1.0f - v13) * this->f0x4c_f32;
        }
        local_5c = 0;
        local_60 = 0x3f800000;
        v3 = (struct s_144ec2da0_0 *)VCALL(a3, 5)(a3, this->f0x38_32, &local_5c, &local_60);
        v14 = this->f0x4c_f32;
        v15 = as_f32(local_5c);
        this->f0x4c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < v15), (uint128_t)as_u32(v15), (uint128_t)as_u32(f32_min_x86(as_f32(local_60), v14)));
    } else {
        this->f0x4c_32 = 0;
    }
    return (uint64_t)v3;
}

void *sub_144307490(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0xc36bf4c3)   != 0 ? a1 : NULL;
}
