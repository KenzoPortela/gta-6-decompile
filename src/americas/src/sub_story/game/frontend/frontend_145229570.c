#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145229570.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/frontend/frontend_1452295a0.h"

int8_t sub_145229570(void *a1)
{
    uint64_t v1;
    struct s_1452295a0_0 *v2;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 40);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144df8430), 0)) {
        v2 = (struct s_1452295a0_0 *)((fn_t)v1)(a1, sub_144df8430);
    } else {
        v2 = a1 + 24;
    }
    return sub_1452295a0(v2);
}
