#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420e5fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

int32_t class_14660eed0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e5fd0_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_1420e5fd0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)(v2 + 8144);
    if (this->f0x14_8 == 1) {
        if ((uint8_t)sub_145126e40(((struct s_140030170_0 *)(v3))) == 0) {
            return 0;
        }
    }
    if (this->f0x15_8 == 1) {
        return sub_144f87230(((struct s_140030170_0 *)(v3)));
    }
    return 1;
}
