#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206cac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1407713a0.h"

void sub_14206cac0(struct s_14206cac0_0 *a1, void *a2, void *a3)
{
    uint128_t local_28;
    uint128_t local_18;

    if (a1->f0x20c_8 == 255) {
        local_18 = *(uint128_t *)a3;
        local_28 = *(uint128_t *)a2;
        a1->f0x20c_8 = (uint8_t)sub_1407713a0(&local_28, &local_18, 4, 14, 0);
    }
    return;
}
