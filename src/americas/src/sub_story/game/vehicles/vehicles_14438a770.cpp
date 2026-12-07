#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14438a770.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14438a570.h"
#include "americas/src/sub_story/game/peds/peds_144e469d0.h"
#include "americas/src/sub_story/game/physics/physics_144e469e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e46a00.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

uint64_t class_1465ea8b0::vf28(void *a2, struct s_1400f5270_32 *a3)
{
    uint64_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_144e46d50(a3)));
    v2 = this->vt->vf19(this, &local_48, *(uint32_u *)v1);
    local_38 = v_fmul32x4(local_48, *(uint128_u *)a2);
    sub_144e469e0(a3, &local_38);
    return v2;
}
