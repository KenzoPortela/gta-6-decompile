#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420e2c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146615ed0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e2c20_32 *v1;
    uint64_t v2, v4;
    struct s_140140130_0 *v3;
    uint32_t v5;
    uint32_t local_14;

    v1 = (struct s_1420e2c20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v2)));
            local_14 = 0;
            v4 = sub_140140130(v3, 0x50e5658, &local_14);
            v5 = this->f0x14_32;
            return (local_14 == v5) & (uint8_t)v4;
        }
    }
    return 0;
}
