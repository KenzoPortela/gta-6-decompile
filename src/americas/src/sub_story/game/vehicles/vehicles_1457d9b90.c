#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d9b90.h"
#include "americas/src/sub_story/game/renderer/renderer_141416b90.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/vfx/vfx_1418ee790.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_1457d9b90(struct class_146516590 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_1418eecf0(a1->f0x10_64, 1) != 0) {
        v1 = 1;
    } else {
        sub_1414fb660((void *)a1 + 816, a1->f0x10_64);
        v1 = 2;
    }
    sub_14546c910(a1, v1); return;
}
