#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c4f70.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_141c82fc0.h"

void sub_1455c4f70(struct s_1455c4f70_0 *a1, uint64_t a2, void *a3)
{
    if (*(int32_u *)&g_14929a4b0 >= 1) {
        a1->f0x0_64 = a2;
    }
    if (*(int32_u *)&g_14929a4b4 >= 1) {
        a1->f0x8_64 = *(uint64_u *)a3;
    }
    return;
}
