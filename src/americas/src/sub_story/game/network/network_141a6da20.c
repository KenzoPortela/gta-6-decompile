#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a6da20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_141a6da50.h"

void sub_141a6da20(struct s_141a6da50_0 *a1, void *a2)
{
    int32_t v1;

    v1 = (uint32_t)sub_141a6da50(a1, a2);
    if (v1 != -1) {
        *(uint32_u *)((void *)a1 + (int64_t)v1 * 160 + 888) = 0;
    }
    return;
}
