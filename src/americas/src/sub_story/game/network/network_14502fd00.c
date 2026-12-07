#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14502fd00.h"
#include "americas/src/sub_story/game/network/network_14502fd60.h"

void *sub_14502fd00(void *a1)
{
    uint64_t v1;

    v1 = sub_14502fd30(a1);
    return (void *)(v1 == 0 ? (uint64_t)a1 + 360 : v1);
}

uint64_t sub_14502fd30(void *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_14502fd60();
    if (__builtin_expect(!!(v1 == -1), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)(a1 + ((int64_t)v1 << 3) + 392);
    }
    return v2;
}
