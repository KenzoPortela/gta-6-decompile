#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142be8300.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/task/ai_14172f710.h"
#include "americas/src/sub_story/game/task/ai_14172f750.h"

void sub_142be8300(uint64_t a1, struct class_14633fae0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14633fa80 *)((struct class_14633fa80 *)a2))->ctor();
        a2->vt = ((struct class_14633fae0_vtbl *)((void *)&g_14633fae0));
        *(uint128_u *)(((char *)((void *)a2)) + 24) = 0;
    }
    return;
}
