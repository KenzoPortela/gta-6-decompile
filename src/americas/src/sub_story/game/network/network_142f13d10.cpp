#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f13d10.h"
#include "americas/src/sub_story/game/script/script_1416a3af0.h"
#include "americas/src/sub_story/game/script/script_1416a3b30.h"

void sub_142f13d10(uint64_t a1, struct class_1463aa9b0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14639aae0 *)((struct class_14639aae0 *)a2))->ctor();
        a2->vt = ((struct class_1463aa9b0_vtbl *)((void *)&g_1463aa9b0));
        a2->f0x20_32 = 0;
        a2->f0x28_64 = 0;
    }
    return;
}
