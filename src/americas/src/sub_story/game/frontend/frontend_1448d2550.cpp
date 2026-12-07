#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d2550.h"
#include "americas/src/sub_story/game/frontend/frontend_141a335e0.h"
#include "americas/src/sub_story/game/animation/animation_1431787e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466936e0 *sub_1448d2550(void)
{
    struct class_1466936e0 *v1;

    v1 = (struct class_1466936e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1466936e0_vtbl *)((void *)&g_1466936e0));
        ((struct class_1463cf060 *)((struct class_1463cf060 *)&v1->f0x8_64))->ctor();
        v1->f0x8_64 = (uint64_t)&g_146693700;
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_1448d25a0(uint64_t a1, struct class_1466936e0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1466936e0_vtbl *)((void *)&g_1466936e0));
        ((struct class_1463cf060 *)((struct class_1463cf060 *)&a2->f0x8_64))->ctor();
        a2->f0x8_64 = (uint64_t)&g_146693700;
        a2->f0x10_32 = 0;
    }
    return;
}

struct class_1466936e0 *class_1466936e0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466936e0_vtbl *)((void *)&g_1466936e0));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
