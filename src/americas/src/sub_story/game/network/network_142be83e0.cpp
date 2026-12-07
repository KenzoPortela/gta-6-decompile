#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142be83e0.h"
#include "americas/src/sub_story/game/task/ai_14172f710.h"
#include "americas/src/sub_story/game/task/ai_14172f750.h"

void sub_142be83e0(uint64_t a1, struct class_14633fac0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14633fa80 *)((struct class_14633fa80 *)a2))->ctor();
        a2->vt = ((struct class_14633fac0_vtbl *)((void *)&g_14633fac0));
        *(uint128_u *)(((char *)((void *)a2)) + 24) = 0;
    }
    return;
}
