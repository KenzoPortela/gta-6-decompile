#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e05e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661b790::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e05e0_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_1c[9];

    v1 = (struct s_1420e05e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_1406d39d0(((struct s_140119bf0_0 *)(local_1c)));
        v3 = sub_1406d39f0(v1->f0x9c_32, ((struct s_14001b020_1 *)(local_1c)));
        v2 = ((*(uint8_t *)&local_1c[8] & 4) >> 2) & (uint8_t)v3;
    }
    return v2;
}
