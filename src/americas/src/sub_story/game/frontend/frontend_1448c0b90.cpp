#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c0b90.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146694250 *sub_1448c0b90(void)
{
    struct class_146694250 *v1;

    v1 = (struct class_146694250 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146694250_vtbl *)((void *)&g_146694250));
        (*(uint64_u *)((char *)(v1) + 0x38)) = (uint64_t)&g_146720420;
        v1->f0x40_32 = 0;
        v1->f0x48_64 = (uint64_t)&g_146720420;
        v1->f0x50_32 = 0;
    }
    return v1;
}

void sub_1448c0be0(uint64_t a1, struct class_146694250 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_146694250_vtbl *)((void *)&g_146694250));
        (*(uint64_u *)((char *)(a2) + 0x38)) = (uint64_t)&g_146720420;
        a2->f0x40_32 = 0;
        a2->f0x48_64 = (uint64_t)&g_146720420;
        a2->f0x50_32 = 0;
    }
    return;
}

struct class_146694250 *class_146694250::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146694250_vtbl *)((void *)&g_146694250));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
