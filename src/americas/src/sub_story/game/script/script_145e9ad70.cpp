#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e9ad70.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"
#include "americas/src/sub_story/game/script/script_144cac430.h"

void sub_145e9ad70(uint64_t a1, struct class_14671d8f0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)a2))->ctor();
        a2->vt = ((struct class_14671d8f0_vtbl *)((void *)&g_14671d8f0));
        a2->f0x10_64 = (uint64_t)&g_146720420;
        a2->f0x18_32 = 0;
    }
    return;
}
