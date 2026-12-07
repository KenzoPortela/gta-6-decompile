#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b40.h"
#include "americas/src/sub_story/game/control/control_140784610.h"
#include "americas/src/sub_story/game/network/network_14502fd60.h"

int32_t sub_1452e3b40(void)
{
    int32_t v1;
    uint32_t v2;

    v1 = (uint32_t)sub_14502fd60();
    if (__builtin_expect(!!(v1 == -1), 0)) {
        v2 = 3;
    } else {
        v2 = *(uint32_u *)(g_1487668a0 + ((int64_t)v1 << 2));
    }
    return v2;
}
