#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e6bba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140876b40.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

uint64_t class_14665b220::vf31()
{
    uint64_t v1;
    struct s_140876f40_0 *v2;

    v1 = sub_14526f780(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_140876f40_0 *)sub_145451dc0(((void *)(v1)));
    sub_141702310(v2, ((char *)((void *)this)) + 464);
    return sub_140876cc0(v2, ((struct s_140003340_34 *)(((char *)((void *)this)) + 400)));
}
