#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1444272d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/network/network_144427260.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

int8_t class_146603bf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1450718c0_0 *v1;
    struct s_1444272d0_32 *v2;
    uint64_t v3;

    v1 = (struct s_1450718c0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1444272d0_32 *)sub_1450718b0(v1, 1);
        if (v2 != NULL) {
            v3 = sub_144db6ef0(v2->f0x28c_32);
            return (uint32_t)v3 != 1;
        }
    }
    return 0;
}
