#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14370f2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/audio/audio_14370f260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"

int8_t class_1464fd670::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14370f2d0_32 *v1;
    struct s_144ef6160_0 *v2;
    uint64_t v3;

    v1 = (struct s_14370f2d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_144ef6160_0 *)sub_1407d4540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_144ef6160(v2);
            return (uint8_t)v3 ^ 1;
        }
    }
    return 0;
}
