#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d8c20.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456d8c20(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 4);
    v2 = *(uint32_u *)&g_1487585e4;
    v3 = *(ptr_u *)&g_1487585e8;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 4);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_1487585e8 = v1;
    *(uint32_u *)&g_1487585e0 = a1;
    return;
}
