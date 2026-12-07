#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f53e0.h"
#include "americas/src/sub_story/game/peds/peds_140e49d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"

void sub_1425f53e0(void)
{
    void *v1, *v3, *v5, *v7;
    uint32_t v2, v6;
    uint64_t v4, v8;

    sub_140e49d00();
    v1 = *(ptr_u *)&g_14765b058;
    v2 = *(uint32_u *)&g_14765b054;
    if (v2 != 0) {
        v3 = v1 + 704;
        v4 = (uint64_t)v2 * 992;
        do {
            sub_144e3af50(v3);
            v3 = v3 + 992;
            v4 = v4 - 992;
        } while (v4 != 0);
    }
    *(uint32_u *)&g_14765b054 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    v5 = *(ptr_u *)&g_14765b068;
    v6 = *(uint32_u *)&g_14765b064;
    *(uint64_u *)&g_14765b058 = 0;
    *(uint32_u *)&g_14765b050 = 0;
    if (v6 != 0) {
        v7 = v5 + 704;
        v8 = (uint64_t)v6 * 992;
        do {
            sub_144e3af50(v7);
            v7 = v7 + 992;
            v8 = v8 - 992;
        } while (v8 != 0);
    }
    *(uint32_u *)&g_14765b064 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    *(uint64_u *)&g_14765b068 = 0;
    *(uint32_u *)&g_14765b060 = 0;
    return;
}
