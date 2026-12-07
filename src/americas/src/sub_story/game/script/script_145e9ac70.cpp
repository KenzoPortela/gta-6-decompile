#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e9ac70.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"
#include "americas/src/sub_story/game/script/script_144cab560.h"

void sub_145e9ac70(uint64_t a1, struct class_14671dc50 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)a2))->ctor();
        a2->vt = ((struct class_14671dc50_vtbl *)((void *)&g_14671dc50));
        a2->f0x10_32 = 0;
        a2->f0x18_64 = (uint64_t)&g_146720420;
        a2->f0x20_32 = 0;
    }
    return;
}
