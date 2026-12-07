#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145e68a70.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24530.h"
#include "americas/src/sub_story/game/weapons/weapons_144602490.h"

void sub_145e68a70(uint64_t a1, struct class_14664ff90 *a2)
{
    if (a2 != NULL) {
        ((struct class_146647b40 *)((struct class_146647b40 *)a2))->ctor();
        a2->vt = ((struct class_14664ff90_vtbl *)((void *)&g_14664ff90));
    }
    return;
}
