#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145cec200.h"
#include "americas/src/sub_story/game/script/script_1416a8db0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ae5770.h"
#include "americas/src/sub_story/game/frontend/frontend_145886140.h"

void sub_145cec200(uint64_t a1, struct class_14632c8a0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146323d10 *)((struct class_146323d10 *)a2))->ctor();
        a2->vt = ((struct class_14632c8a0_vtbl *)((void *)&g_14632c8a0));
        *(uint128_u *)(((char *)((void *)a2)) + 24) = 0;
    }
    return;
}
