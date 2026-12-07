#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144caea30.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1467207c0 *sub_144caea30(void)
{
    struct class_1467207c0 *v1;

    v1 = (struct class_1467207c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1467207c0_vtbl *)((void *)&g_1467207c0));
        v1->f0x8_64 = (uint64_t)&g_146720420;
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_144caea70(uint64_t a1, struct class_1467207c0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1467207c0_vtbl *)((void *)&g_1467207c0));
        a2->f0x8_64 = (uint64_t)&g_146720420;
        a2->f0x10_32 = 0;
    }
    return;
}

struct class_1467207c0 *class_1467207c0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1467207c0_vtbl *)((void *)&g_1467207c0));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
