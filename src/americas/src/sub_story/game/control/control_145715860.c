#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145715860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145406bf0.h"
#include "americas/src/sub_story/game/peds/peds_1454c0000.h"

void sub_145715860(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_14ab83ccc;
    if (v2 != 0) {
        memcpy(v1, *(uint64_u *)&g_14ab83cd0, (uint64_t)v2 << 3);
    }
    v3 = *(uint64_u *)&g_14ab83cd0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14ab83cd0 = v1;
    *(uint32_u *)&g_14ab83cc8 = a1;
    return;
}
