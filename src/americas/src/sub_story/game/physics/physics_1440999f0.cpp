#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440999f0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088c00.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"

int8_t class_1465a2cf0::vf4(struct s_140014c60_34 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t v3, v4;

    v1 = ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf4(((struct s_1400f5270_32 *)(a2)));
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v3 = this->f0x18_64;
        v4 = v_fcmp_oeq32x4(v3, (uint128_t)a2->f0x18_64);
        v2 = (~v_shuffle32x4(v4, v4, 0, 0, 5, 5) & v_eq32x4(v3, v3) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
    }
    return v2;
}
