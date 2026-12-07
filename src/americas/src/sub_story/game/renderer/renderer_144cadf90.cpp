#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cadf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144cadd40.h"
#include "americas/src/sub_story/game/renderer/renderer_144caddf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146720848 *sub_144cadf90(void)
{
    struct class_146720848 *v1;

    v1 = (struct class_146720848 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1467201e8 *)((struct class_1467201e8 *)v1))->ctor();
        v1->vt = ((struct class_146720848_vtbl *)((void *)&g_146720848));
    }
    return v1;
}

void sub_144cadfd0(uint64_t a1, struct class_146720848 *a2)
{
    if (a2 != NULL) {
        ((struct class_1467201e8 *)((struct class_1467201e8 *)a2))->ctor();
        a2->vt = ((struct class_146720848_vtbl *)((void *)&g_146720848));
    }
    return;
}
