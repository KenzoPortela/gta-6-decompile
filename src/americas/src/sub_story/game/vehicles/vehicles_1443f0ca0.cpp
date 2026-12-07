#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443f0ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_140656c70.h"
#include "americas/src/sub_story/game/task/ai_141d12b40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465fea00::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f0ca0_32 *v1;
    struct s_14027f120_0 *v2;
    float v3, v4, v7;
    uint128_t v5, v6, v8, v9;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_1443f0ca0_32 *)sub_144e6ea00(a2, this->f0x1c_32);
    if (v1 == NULL) {
        return this->f0x34_8 ^ 1;
    }
    v1 = (struct s_1443f0ca0_32 *)sub_144e6ea40(v1->f0x9c_32);
    if (v1 == NULL) {
        return this->f0x34_8 ^ 1;
    }
    v2 = (struct s_14027f120_0 *)sub_144e6e9f0(v1);
    local_14 = 0;
    local_18 = 0;
    v1 = (struct s_1443f0ca0_32 *)sub_140656e40(v2, this->f0x10_32, this->f0x30_32, &local_14);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return this->f0x34_8 ^ 1;
    }
    v1 = (struct s_1443f0ca0_32 *)sub_140656e40(v2, this->f0x18_32, this->f0x30_32, &local_18);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return this->f0x34_8 ^ 1;
    }
    v3 = as_f32(local_14);
    v4 = as_f32(local_18);
    if (this->f0x2a_8 != 1) {
        v5 = (uint128_t)as_u32(v3);
    } else {
        v6 = (uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000);
        v5 = insert128(v6, as_u32(f32_max_x86(as_f32((uint32_t)v6), v3)), 0, 32);
        v4 = f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4);
    }
    v7 = as_f32((uint32_t)v5) - v4;
    v8 = insert128(v5, as_u32(v7), 0, 32);
    if (this->f0x2b_8 != 0) {
        v9 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = insert128(v9, as_u32(f32_max_x86(as_f32((uint32_t)v9), v7)), 0, 32);
    }
    if (this->f0x28_8 == 1 && !(as_f32((uint32_t)v8) >= this->f0x20_f32)) {
        return 0;
    }
    if (this->f0x29_8 != 1) {
        return 1;
    }
    return this->f0x24_f32 >= as_f32((uint32_t)v8);
}
