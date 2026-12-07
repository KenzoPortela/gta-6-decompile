#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d98a70.h"
#include "americas/src/sub_story/game/audio/audio_14027a160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c8050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d98a70(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_14999f02c;
    v3 = *(ptr_u *)&g_14999f030;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14999f030 = v1;
    *(uint32_u *)&g_14999f028 = a1;
    return;
}
