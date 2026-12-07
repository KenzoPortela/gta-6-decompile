#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d98ea0.h"
#include "americas/src/sub_story/game/control/control_14044d9c0.h"
#include "americas/src/sub_story/game/task/ai_1438d19d0.h"
#include "americas/src/sub_story/game/task/ai_1438d23c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d98ea0(uint32_t a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 2);
    if (*(uint32_u *)&g_1490905dc != 0) {
        memcpy(v1, *(uint64_u *)&g_1490905e0, (uint64_t)*(uint32_u *)&g_1490905dc << 2);
    }
    v2 = *(uint64_u *)&g_1490905e0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(ptr_u *)&g_1490905e0 = v1;
    *(uint32_u *)&g_1490905d8 = a1;
    return;
}
