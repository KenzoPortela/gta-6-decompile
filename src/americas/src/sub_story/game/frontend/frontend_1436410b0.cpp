#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1436410b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4dd90.h"

struct class_146483ff0 *sub_1436410b0(void)
{
    struct class_146483ff0 *v1;

    v1 = (struct class_146483ff0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647e210 *)((struct class_14647e210 *)v1))->ctor();
        v1->vt = ((struct class_146483ff0_vtbl *)((void *)&g_146483ff0));
        v1->f0x20_32 = 0;
    }
    return v1;
}

void sub_1436410f0(uint64_t a1, struct class_146483ff0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14647e210 *)((struct class_14647e210 *)a2))->ctor();
        a2->vt = ((struct class_146483ff0_vtbl *)((void *)&g_146483ff0));
        a2->f0x20_32 = 0;
    }
    return;
}
