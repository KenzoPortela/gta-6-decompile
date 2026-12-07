#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f311a0.h"
#include "americas/src/sub_story/game/network/network_1448cf7e0.h"

void sub_145f311a0(uint64_t a1, struct class_14668e530 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14668e530;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
