#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e9ae20.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"
#include "americas/src/sub_story/game/script/script_144cac7e0.h"

void sub_145e9ae20(uint64_t a1, struct class_14671d800 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)a2))->ctor();
        a2->f0x10_32 = 0;
        a2->vt = ((struct class_14671d800_vtbl *)((void *)&g_14671d800));
    }
    return;
}
