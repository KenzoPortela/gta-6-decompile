#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145e689b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141c72590.h"
#include "americas/src/sub_story/game/network/network_141d40070.h"
#include "americas/src/sub_story/game/weapons/weapons_144601110.h"
#include "americas/src/sub_story/game/network/network_145858300.h"

void sub_145e689b0(uint64_t a1, struct class_14664ffd0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146647100 *)((struct class_146647100 *)a2))->ctor();
        a2->vt = ((struct class_14664ffd0_vtbl *)((void *)&g_14664ffd0));
    }
    return;
}
