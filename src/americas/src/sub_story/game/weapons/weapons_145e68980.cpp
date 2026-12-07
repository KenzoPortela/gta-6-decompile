#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145e68980.h"
#include "americas/src/sub_story/game/network/network_141d40070.h"
#include "americas/src/sub_story/game/stats/stats_141d967d0.h"
#include "americas/src/sub_story/game/weapons/weapons_144601030.h"
#include "americas/src/sub_story/game/network/network_145858300.h"

void sub_145e68980(uint64_t a1, struct class_146650010 *a2)
{
    if (a2 != NULL) {
        ((struct class_146647100 *)((struct class_146647100 *)a2))->ctor();
        a2->vt = ((struct class_146650010_vtbl *)((void *)&g_146650010));
    }
    return;
}
