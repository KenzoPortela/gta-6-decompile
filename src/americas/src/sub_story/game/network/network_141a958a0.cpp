#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a958a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_141a95900.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464fa790::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141a95900_0 *v1;
    struct s_141a958a0_32 *v2;

    v1 = (struct s_141a95900_0 *)sub_144e587b0(a2, this->f0x14_32);
    if (v1 != NULL) {
        v2 = (struct s_141a958a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
        if (v2 != NULL) {
            return sub_141a95900(v1, v2->f0x9c_32, 0xffffffff, 1);
        }
    }
    return 0;
}
