#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14154c770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"

int8_t class_146613d90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14154c7c0_0 *v1;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = (struct s_14154c7c0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_14154c7c0(v1)));
        if (v2 != 0) {
            v3 = this->f0x14_32;
            v4 = *(uint32_u *)(v2 + ((uint64_t)(v3 >> 5) << 2));
            return (v4 >> (v3 & 0x1f)) & 1;
        }
    }
    return 0;
}

void *sub_14154c7c0(struct s_14154c7c0_0 *a1)
{
    struct s_14154c7c0_32 *v1;

    v1 = (struct s_14154c7c0_32 *)sub_144f99170(a1->f0x9c_32);
    if (v1 == NULL) {
        return sub_14062d5e0(a1);
    }
    return (void *)v1->f0x1870_64;
}
