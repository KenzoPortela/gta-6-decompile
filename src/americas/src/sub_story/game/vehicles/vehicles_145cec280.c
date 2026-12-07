#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cec280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814240.h"

void sub_145cec280(uint64_t a1, struct class_14632c870 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_14632c870;
    *(uint128_u *)((void *)a2 + 8) = 0;
    sub_145814240((void *)a2 + 24); return;
}
