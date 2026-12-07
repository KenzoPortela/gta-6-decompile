#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14451fed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140447fe0.h"
#include "americas/src/sub_story/game/physics/physics_1406525e0.h"

uint64_t sub_14451fed0(struct s_14451fed0_0 *a1)
{
    uint128_t v1;
    uint32_t v2;

    ((void (*)(FD_ANYARGS))sub_140448070)(  &v1);
    v2 = v_fcmp_une32x4(v1, 0) & v_fcmp_ole32x4((uint128_t)a1->f0x8_32, v1);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
