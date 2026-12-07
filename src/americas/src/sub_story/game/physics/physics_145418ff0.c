#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145418ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/physics/physics_145419890.h"

int32_t sub_145418ff0(struct s_145418ff0_0 *a1, struct s_145419020_1 *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)((uint8_t)sub_145419020(a1->f0x78_32, a2) != 0 ? (uint64_t)&a1->f0x78_32 : (uint64_t)a1 + 116);
    return v1;
}

int32_t sub_145419020(uint32_t a1, struct s_145419020_1 *a2)
{
    if (a1 != -1) {
        if ((uint8_t)sub_145419890(a2->f0x9c_32, 0) != 0) {
            return sub_145268800(a2);
        }
    }
    return 0;
}
