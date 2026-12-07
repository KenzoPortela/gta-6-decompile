#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca58c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca5930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671e158 *sub_144ca58c0(void)
{
    struct class_14671e158 *v1;

    v1 = (struct class_14671e158 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14671d120 *)((struct class_14671d120 *)v1))->ctor();
        v1->vt = ((struct class_14671e158_vtbl *)((void *)&g_14671e158));
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_144ca5900(uint64_t a1, struct class_14671e158 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671d120 *)((struct class_14671d120 *)a2))->ctor();
        a2->vt = ((struct class_14671e158_vtbl *)((void *)&g_14671e158));
        a2->f0x10_32 = 0;
    }
    return;
}
