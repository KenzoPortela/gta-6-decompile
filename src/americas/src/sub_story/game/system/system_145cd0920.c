#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145cd0920.h"
#include "americas/src/sub_story/game/task/ai_1405722a0.h"
#include "americas/src/sub_story/game/control/control_141a1dd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145cd0920(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(16, (uint64_t)a1 << 5);
    v2 = *(uint32_u *)&g_14a951d4c;
    if (v2 != 0) {
        memcpy(v1, *(uint64_u *)&g_14a951d50, (uint64_t)v2 << 5);
    }
    v3 = *(uint64_u *)&g_14a951d50;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14a951d50 = v1;
    *(uint32_u *)&g_14a951d48 = a1;
    return;
}
