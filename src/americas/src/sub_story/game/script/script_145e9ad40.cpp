#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e9ad40.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"
#include "americas/src/sub_story/game/script/script_1457e6060.h"

void sub_145e9ad40(uint64_t a1, struct class_14671da10 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)a2))->ctor();
        a2->f0x10_64 = 0;
        a2->vt = ((struct class_14671da10_vtbl *)((void *)&g_14671da10));
        a2->f0x18_32 = 0;
    }
    return;
}
