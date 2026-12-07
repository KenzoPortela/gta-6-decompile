#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140962100.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/physics/physics_1453808b0.h"

uint128_t sub_140962100(struct s_1453808c0_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1 + 64;
    *(uint128_t *)v1 = v_shuffle32x4(*(uint128_t *)v1, *(uint128_u *)a2, 0, 1, 2, 7);
    return sub_1453808c0(a1);
}
