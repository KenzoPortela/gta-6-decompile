#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144ca45d0.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145915870.h"

struct class_14671e200 *sub_144ca45d0(void)
{
    struct class_14671e200 *v1;

    v1 = (struct class_14671e200 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14671d4c0 *)((struct class_14671d4c0 *)v1))->ctor();
        v1->vt = ((struct class_14671e200_vtbl *)((void *)&g_14671e200));
        v1->f0x58_32 = 0;
        v1->f0x50_64 = (uint64_t)&g_146720420;
        v1->f0x60_32 = 0;
    }
    return v1;
}

void sub_144ca4620(uint64_t a1, struct class_14671e200 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14671d4c0 *)((struct class_14671d4c0 *)a2))->ctor();
        a2->vt = ((struct class_14671e200_vtbl *)((void *)&g_14671e200));
        a2->f0x58_32 = 0;
        a2->f0x50_64 = (uint64_t)&g_146720420;
        a2->f0x60_32 = 0;
    }
    return;
}

struct class_14671e200 *class_14671e200::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671e200_vtbl *)((void *)&g_14671e200));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
