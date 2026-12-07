#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14237c680.h"
#include "americas/src/sub_story/game/peds/peds_141705790.h"
#include "americas/src/sub_story/game/streaming/streaming_1417057f0.h"

void sub_14237c680(uint64_t a1, struct class_1461cd6d0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461c9e10 *)((struct class_1461c9e10 *)a2))->ctor();
        a2->vt = ((struct class_1461cd6d0_vtbl *)((void *)&g_1461cd6d0));
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}
