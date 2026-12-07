#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ae9c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14143ef20.h"
#include "americas/src/sub_story/game/script/script_1416a6350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632bbb0 *sub_142ae9c00(void)
{
    struct class_14632bbb0 *v1;

    v1 = (struct class_14632bbb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1136, 16);
    if (v1 != NULL) {
        v1->vt = ((struct class_14632bbb0_vtbl *)((void *)&g_14632bbb0));
        ((struct class_146353400 *)((struct class_146353400 *)((uint64_t)v1 + 16)))->ctor();
    }
    return v1;
}

void sub_142ae9c40(uint64_t a1, struct class_14632bbb0 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_14632bbb0_vtbl *)((void *)&g_14632bbb0));
    v1 = ((char *)((void *)a2)) + 16;
    ((struct class_146353400 *)((struct class_146353400 *)v1))->ctor(); return;
}

struct class_14632bbb0 *class_14632bbb0::deleting_dtor(uint32_t a2)
{
    struct class_14632bbb0 *self = this;
    uint64_t v1, v2, v3;

    self->vt = ((struct class_14632bbb0_vtbl *)((void *)&g_14632bbb0));
    self->f0x10_64 = (uint64_t)&g_146353400;
    self->f0x438_16 = 32;
    self->f0x234_16 = 32;
    self->f0x1b0_16 = 32;
    v1 = self->f0x198_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    self->f0x18c_32 = 0;
    *(uint128_u *)&self->f0x198_64 = 0;
    v2 = self->f0x190_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    self->f0x188_32 = 0;
    self->f0x190_64 = 0;
    self->f0x16c_32 = 0;
    v3 = self->f0x170_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    self->f0x168_32 = 0;
    self->f0x170_64 = 0;
    ((struct class_146353160 *)((struct class_146353160 *)&self->f0x10_64))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 112);
    }
    return self;
}
