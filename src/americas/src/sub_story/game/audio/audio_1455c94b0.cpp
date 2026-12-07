#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455c94b0.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/physics/physics_1420acf30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144f83350.h"

uint64_t class_14659f5d0::vf36(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1455c94b0_32 *v1;
    uint64_t v2, v3, v4;

    v1 = ((struct s_14004bc60_32 *)(*(ptr_u *)(a5 + 8)));
    if (__builtin_expect(!!(v1->f0x1d_8 == 3), 0)) {
        v2 = sub_144f83350(v1, this->f0x8_64);
        v3 = this->f0x40_64;
        v4 = v3 > 4 ? v3 : 4;
        v1 = (struct s_1455c94b0_32 *)((-v4 & (v4 + this->f0x28_64 - 1)) + ((uint64_t)(uint32_t)v2 << 2));
        this->f0x28_64 = (uint64_t)v1;
        this->f0x30_64 = this->f0x30_64 + 1;
    }
    return (uint64_t)v1;
}
