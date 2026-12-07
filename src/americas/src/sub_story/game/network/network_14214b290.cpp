#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214b290.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14214b240.h"

struct class_14667b850 *sub_14214b290(void *a1, struct s_14214b290_1 *a2)
{
    struct class_14667b850 *v1;
    uint128_t local_18;

    v1 = (struct class_14667b850 *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    ((struct class_14667b850 *)(v1))->vf26(&local_18);
    return v1;
}
