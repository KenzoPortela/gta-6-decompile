#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca5d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca5dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671e100 *sub_144ca5d60(void)
{
    struct class_14671e100 *v1;

    v1 = (struct class_14671e100 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14671cf78 *)((struct class_14671cf78 *)v1))->ctor();
        v1->vt = ((struct class_14671e100_vtbl *)((void *)&g_14671e100));
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_144ca5da0(uint64_t a1, struct class_14671e100 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671cf78 *)((struct class_14671cf78 *)a2))->ctor();
        a2->vt = ((struct class_14671e100_vtbl *)((void *)&g_14671e100));
        a2->f0x18_32 = 0;
    }
    return;
}
