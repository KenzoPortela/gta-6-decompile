#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443075f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/animation/animation_140a61c90.h"
#include "americas/src/sub_story/game/peds/peds_141305950.h"
#include "americas/src/sub_story/game/peds/peds_144307520.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

struct s_140003340_34 *class_1465d2010::vf4(struct s_1400016d0_33 *a2)
{
    struct s_1443075f0_16 *v1;

    sub_141305aa0(((struct class_1465c7020 *)(this)), a2);
    v1 = (struct s_1443075f0_16 *)sub_144307720(((void *)(this->f0x30_64)));
    this->f0x54_32 = v1->f0x10_32;
    return v1;
}

uint64_t class_1465d2010::vf8(struct s_140001440_32 *a2, void *a3)
{
    uint32_t v1, v5;
    struct s_144307620_32 *v2;
    struct s_144307620_33 *v3;
    uint64_t v4;
    float v6, v8;
    uint128_t v7;
    uint32_t local_38;
    uint32_t local_34;

    v1 = a2->f0x9c_32;
    v2 = (struct s_144307620_32 *)sub_1450572a0(v1);
    v3 = (struct s_144307620_33 *)sub_145056860(v1);
    if (((v2 == NULL) | (v3 == NULL)) != 0) {
        return (uint64_t)v3;
    }
    if ((v2->f0x10_8 & 4) != 0) {
        v4 = sub_140a61c90(*(uint32_u *)(this->f0x18_64 + 156), 0x2fa32d29);
        if ((uint32_t)v4 != 0xbb0b3cb2) {
            v5 = this->f0x50_32;
        } else {
            local_34 = 0;
            local_38 = 0x3f800000;
            v4 = VCALL(a3, 5)(a3, this->f0x38_32, &local_34, &local_38);
            v6 = v3->f0x94_f32;
            v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v6 == 0.0f) & 0x3f800000);
            v8 = as_f32(local_34);
            v5 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < v8), 0, 32), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(as_f32(local_38), as_f32((uint32_t)v7))));
        }
        this->f0x4c_32 = v5;
        v3 = (struct s_144307620_33 *)v4;
    } else {
        this->f0x4c_32 = 0;
    }
    return (uint64_t)v3;
}

void *sub_144307720(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0x70b80dcd)   != 0 ? a1 : NULL;
}
