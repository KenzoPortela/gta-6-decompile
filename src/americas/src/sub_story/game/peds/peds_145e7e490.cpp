#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e7e490.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d32a0.h"

void sub_145e7e490(uint64_t a1, struct class_146693600 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_146693600_vtbl *)((void *)&g_146693600));
        (*(uint32_u *)((char *)(a2) + 0x38)) = 0;
    }
    return;
}
