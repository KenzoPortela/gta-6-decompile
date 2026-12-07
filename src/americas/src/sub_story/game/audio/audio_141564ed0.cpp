#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141564ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_141564f20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14660ffb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141564ed0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t local_18;

    v1 = (struct s_141564ed0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x9c_32;
        local_18 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v2 = sub_141564f20(&local_18, v3, ((char *)((void *)this)) + 16, ((char *)((void *)this)) + 20, 0);
    }
    return v2;
}
