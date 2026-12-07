#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145848ff0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d7c0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_145848ff0(struct class_1466b19f0 *a1, void *a2)
{
    uint128_t local_28;

    VCALL(a2, 138)(a2, &local_28, 0);
    *(uint128_t *)((void *)a1 + 624) = local_28;
    sub_14546c910(a1, 1);
    return;
}
