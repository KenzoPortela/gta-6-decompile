#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420e3460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"

int8_t class_146614ab0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e3460_32 *v1;
    void *v2;
    uint8_t v3;
    uint8_t local_11;

    v1 = (struct s_1420e3460_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (void *)sub_144d9fa40(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = this->f0x14_8;
            sub_144f97b70(v2, &local_11);
            return local_11 == v3;
        }
    }
    return 0;
}
