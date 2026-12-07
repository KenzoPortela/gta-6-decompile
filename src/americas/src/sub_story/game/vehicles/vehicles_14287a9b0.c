#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14287a9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14287a970.h"

void sub_14287a9b0(uint64_t a1, struct class_1462fbc40 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1462fbc40;
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 40) = v256(0, 0, 0, 0);
    }
    return;
}
