#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451edfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451ee010.h"

int8_t sub_1451edfd0(struct s_1451edfd0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint64_t local_10;

    if (a1->f0x155_8 == 13) {
        v1 = 1;
    } else {
        sub_1451986d0(a1, &local_10);
        v2 = sub_1451ee010(local_10);
        v1 = (uint32_t)v2 == 4;
    }
    return v1;
}
