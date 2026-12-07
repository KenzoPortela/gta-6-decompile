#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e689f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b27620.h"
#include "americas/src/sub_story/game/network/network_141d40070.h"
#include "americas/src/sub_story/game/network/network_144601260.h"
#include "americas/src/sub_story/game/network/network_145858300.h"

void sub_145e689f0(uint64_t a1, struct class_14664ffb0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146647100 *)((struct class_146647100 *)a2))->ctor();
        a2->vt = ((struct class_14664ffb0_vtbl *)((void *)&g_14664ffb0));
    }
    return;
}
