#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d5eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d5c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d5d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146693398 *sub_1448d5eb0(void)
{
    struct class_146693398 *v1;

    v1 = (struct class_146693398 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14668c6d0 *)((struct class_14668c6d0 *)v1))->ctor();
        v1->vt = ((struct class_146693398_vtbl *)((void *)&g_146693398));
    }
    return v1;
}

void sub_1448d5ef0(uint64_t a1, struct class_146693398 *a2)
{
    if (a2 != NULL) {
        ((struct class_14668c6d0 *)((struct class_14668c6d0 *)a2))->ctor();
        a2->vt = ((struct class_146693398_vtbl *)((void *)&g_146693398));
    }
    return;
}
