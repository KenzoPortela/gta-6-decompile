#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144414f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a85900.h"
#include "americas/src/sub_story/game/animation/animation_144414e30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_14660c890::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144414f20_32 *v1;
    struct s_144414f20_33 *v2;
    struct s_144414f20_34 *v3;
    uint16_t v4;
    float v5, v6, v10, v11;
    uint8_t v7;
    void *v8;
    uint64_t v9, v16;
    uint128_t v12, v13, v14, v15, v18;
    uint32_t v17, v19;

    v1 = (struct s_144414f20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0 & 1;
    }
    v2 = (struct s_144414f20_33 *)sub_144da10f0(v1->f0x9c_32);
    if (this->f0x30_8 != 1) {
        v3 = NULL;
    } else {
        v3 = (struct s_144414f20_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 354);
    }
    if (v3 == NULL && this->f0x31_8 != 0) {
        v3 = (struct s_144414f20_34 *)sub_144f3ea60(((void *)(v2->f0x658_64)), 354, 1);
    }
    if (v3 == NULL) {
        return 0 & 1;
    }
    v4 = this->f0x20_16;
    if (v4 == 0) {
        return 0 & 1;
    }
    v5 = this->f0x28_f32;
    v6 = this->f0x2c_f32;
    v7 = this->f0x32_8;
    v8 = (void *)this->f0x18_64;
    v9 = (uint64_t)v4 - 1;
    v10 = v5 + 1.0f;
    v11 = v6 + 1.0f;
    v12 = (uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000);
    v13 = (uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = v_fcmp_ole32x4(insert128(v12, as_u32(f32_max_x86(as_f32((uint32_t)v12), v10)), 0, 32), 0x358637bd);
    v15 = v_fcmp_ole32x4(insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13), v11)), 0, 32), 0x358637bd);
    v16 = 0;
    for (;;) {
        v17 = *(uint32_u *)(((char *)(v8)) + (v16 << 2));
        if (v7 == 0) {
            v18 = sub_141a85930(((void *)(v3->f0x620_64)), v3->f0x628_32, v17);
        } else {
            v18 = sub_141a85930(((void *)(v3->f0x638_64)), v3->f0x640_32, v17);
        }
        v19 = (uint32_t)(v15 | v_fcmp_ole32x4(v18, (uint128_t)as_u32(v6))) & ((uint32_t)v14 | (uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v5), v18));
        if (((uint8_t)v19 & 1) != 0) {
            return (uint8_t)v19 & 1;
        }
        if (v9 != v16) {
            v16 = v16 + 1;
        } else {
            break;
        }
    }
    return (uint8_t)v19 & 1;
}
