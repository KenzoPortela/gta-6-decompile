#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416bd6e0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_1414a7de0.h"
#include "americas/src/sub_story/game/peds/peds_1414a7e40.h"
#include "americas/src/sub_story/game/physics/physics_1416bd680.h"
#include "americas/src/sub_story/game/physics/physics_1435fc050.h"

void sub_1416bd6e0(struct s_1416bd6e0_0 *a1, uint32_t a2)
{
    struct s_1416bd6e0_32 *v1;
    uint32_t v2, v3;
    uint32_t local_14;

    local_14 = a2;
    if ((uint8_t)sub_1414a7e40(a1->f0x498_64, a1->f0x4a0_32, a2) != 0) {
        v1 = (struct s_1416bd6e0_32 *)sub_1435fc510((void *)a1 + 1176, &local_14);
        v2 = v1->f0x4_32;
        v3 = v1->f0x0_32;
        v1->f0x4_32 = v2 - 1;
        if (v3 == 1 - v2) {
            sub_1435fc640(a1, a2); return;
        }
    }
    return;
}
