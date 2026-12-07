#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ec1d20.h"
#include "americas/src/sub_story/game/frontend/frontend_145799eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145ec1d20(uint64_t a1, struct class_146323aa0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146323aa0;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
