#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144512910.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e91e00.h"

void sub_144512910(uint8_t a1)
{
    struct s_142e91e00_0 *v1;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
    if (v1 != NULL) {
        sub_142e91e00(v1, a1); return;
    }
    return;
}
