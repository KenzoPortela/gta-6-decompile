#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144308040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/renderer/renderer_144307f80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1465d1ca0::vf8(uint64_t a2, void *a3)
{
    struct s_144308040_32 *v1;
    struct s_14027f120_0 *v2;
    struct s_144308040_33 *v3;
    uint64_t v4;
    float v5, v6;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    this->f0x50_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, this->f0x38_32);
    v1 = (struct s_144308040_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144308040_32 *)sub_144e6ea40(v1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14027f120_0 *)sub_144e6e9f0(v1);
        v3 = (struct s_144308040_33 *)sub_144308120(((void *)(this->f0x30_64)));
        v4 = v3->f0x10_32;
        local_2c = 0;
        v1 = (struct s_144308040_32 *)sub_14027f120(v2, v4, &local_2c);
        if ((uint8_t)(uint64_t)v1 != 0) {
            this->f0x4c_f32 = v3->f0x18_f32 + as_f32(local_2c);
            if (v3->f0x14_8 == 1) {
                local_24 = 0;
                local_28 = 0x3f800000;
                v1 = (struct s_144308040_32 *)VCALL(a3, 5)(a3, this->f0x38_32, &local_24, &local_28);
                v5 = this->f0x4c_f32;
                v6 = as_f32(local_24);
                this->f0x4c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < v6), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_min_x86(as_f32(local_28), v5)));
            }
        }
    }
    return (uint64_t)v1;
}

void *sub_144308120(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0x820eaef9)   != 0 ? a1 : NULL;
}
