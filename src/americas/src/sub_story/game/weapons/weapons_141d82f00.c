#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82f00.h"
#include "americas/src/sub_story/game/network/network_140d5fcb0.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"

void sub_141d82f00(void *a1)
{
    uint64_t v1;
    uint64_t local_10;

    if (*(uint32_u *)&g_14a922db8 != 0) {
        sub_14139b230(&g_14a922db8);
    }
    v1 = *(uint64_u *)a1;
    if (v1 != 0) {
        local_10 = v1;
        sub_1416f5f00(&g_14a922db8, &local_10);
    }
    return;
}
