#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06e50.h"
#include "americas/src/sub_story/game/network/network_141912220.h"
#include "americas/src/sub_story/game/peds/peds_1442bbac0.h"

void sub_145e06e50(uint64_t a1, struct class_1465cea00 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647cdb0 *)((struct class_14647cdb0 *)a2))->ctor();
        a2->vt = ((struct class_1465cea00_vtbl *)((void *)&g_1465cea00));
        *(uint128_u *)(((char *)((void *)a2)) + 40) = 0;
    }
    return;
}
