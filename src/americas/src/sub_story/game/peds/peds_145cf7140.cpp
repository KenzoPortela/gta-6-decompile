#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cf7140.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"
#include "americas/src/sub_story/game/stats/stats_142c1ed20.h"

void sub_145cf7140(uint64_t a1, struct class_14634cf18 *a2)
{
    if (a2 != NULL) {
        ((struct class_146348810 *)((struct class_146348810 *)a2))->ctor();
        a2->vt = ((struct class_14634cf18_vtbl *)((void *)&g_14634cf18));
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 28) = 0;
    }
    return;
}
