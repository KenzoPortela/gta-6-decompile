#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448bc0f0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14598a6d0.h"

struct class_146694530 *sub_1448bc0f0(void)
{
    struct class_146694530 *v1;

    v1 = (struct class_146694530 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146694530_vtbl *)((void *)&g_146694530));
        sub_14598a6d0(((struct s_14005bce0_43 *)(((char *)((void *)v1)) + 56)));
    }
    return v1;
}

void sub_1448bc140(uint64_t a1, struct class_146694530 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_146694530_vtbl *)((void *)&g_146694530));
        sub_14598a6d0(((struct s_14005bce0_43 *)(((char *)((void *)a2)) + 56))); return;
    }
    return;
}
