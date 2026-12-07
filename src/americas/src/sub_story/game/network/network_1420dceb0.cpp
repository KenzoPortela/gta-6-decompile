#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420dceb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_1452d9960.h"

int32_t class_146620ef0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dceb0_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1420dceb0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((this->f0x1a_8 ^ 1) << 1) | 5;
    v3 = this->f0x19_8 == 0 ? (uint32_t)v2 : (uint32_t)(v2 & 3);
    return sub_1452d9960(v1->f0x9c_32, (uint8_t)(this->f0x18_8 == 0 ? v3 : (uint32_t)((uint8_t)v3 & 6)), ((char *)((void *)this)) + 20);
}
