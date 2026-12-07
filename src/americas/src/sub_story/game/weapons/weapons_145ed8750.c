#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed8750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4940.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cb3d0.h"

void sub_145ed8750(uint64_t a1, struct class_1463e93f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e93f0;
        a2->f0x28_32 = 0;
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
    }
    return;
}
