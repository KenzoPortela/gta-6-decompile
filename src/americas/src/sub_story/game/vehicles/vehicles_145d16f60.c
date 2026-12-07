#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/renderer/renderer_140c29e90.h"
#include "americas/src/sub_story/game/animation/animation_1413c6870.h"

void sub_145d16f60(struct s_145d16f60_0 *a1, void *a2)
{
    uint64_t v1, v3;
    uint8_t v2;
    void *v4;
    uint32_t local_2c;

    v1 = *(uint64_u *)&g_14a4a01c0;
    v2 = *(uint8_t *)&g_14a4a0133;
    *(uint64_u *)a2 = v1;
    if (v2 != 1) {
        return;
    }
    if (a1 == NULL) {
        return;
    }
    sub_140c29de0(&local_2c, a1->f0x9c_32);
    v3 = sub_140c29e20(local_2c);
    if (v3 != 0) {
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            v1 = *(uint128_t *)(v4 + 288);
        }
        *(uint64_u *)a2 = v1;
    }
    return;
}
