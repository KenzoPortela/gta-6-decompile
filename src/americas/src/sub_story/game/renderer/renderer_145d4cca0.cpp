#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d4cca0.h"
#include "americas/src/sub_story/game/physics/physics_1432c6aa0.h"
#include "americas/src/sub_story/game/network/network_145894b30.h"

void sub_145d4cca0(uint64_t a1, struct class_1463e9dc0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463e4f60 *)((struct class_1463e4f60 *)a2))->ctor();
        a2->vt = ((struct class_1463e9dc0_vtbl *)((void *)&g_1463e9dc0));
        a2->f0x28_32 = 0;
    }
    return;
}
