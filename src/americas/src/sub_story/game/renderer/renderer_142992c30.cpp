#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142992c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145c0c0f0.h"

struct class_14630d7f0 *sub_142992c30(void)
{
    struct class_14630d7f0 *v1;

    v1 = (struct class_14630d7f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(608, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14630a8c0 *)((struct class_14630a8c0 *)v1))->ctor();
        v1->vt = ((struct class_14630d7f0_vtbl *)((void *)&g_14630d7f0));
    }
    return v1;
}

void sub_142992c70(uint64_t a1, struct class_14630d7f0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14630a8c0 *)((struct class_14630a8c0 *)a2))->ctor();
        a2->vt = ((struct class_14630d7f0_vtbl *)((void *)&g_14630d7f0));
    }
    return;
}
