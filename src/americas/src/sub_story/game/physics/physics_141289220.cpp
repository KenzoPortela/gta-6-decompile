#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141289220.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140962100.h"
#include "americas/src/sub_story/game/physics/physics_144454be0.h"

uint128_t class_1466227b0::vf12(void *a2)
{
    uint64_t r8;
    uint128_t v1;
    uint128_t local_18;

    local_18 = v_fmax_x86_32x4(*(uint128_t *)a2, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac));
    v1 = sub_140962100(((struct s_140007c20_0 *)(this)), &local_18);
    if (__builtin_expect(!!(this->f0x20_64 != 0), 0)) {
        return this->sub_144454e10(((uint64_t)(&local_18)), r8);
    }
    return v1;
}
