#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448c9a00.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668f9d0 *sub_1448c9a00(void)
{
    struct class_14668f9d0 *v1;

    v1 = (struct class_14668f9d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_14668f9d0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c9a30(uint64_t a1, struct class_14668f9d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668f9d0 *)(a2))->ctor(); return;
}

struct class_14668f9d0 *class_14668f9d0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668f9d0_vtbl *)((void *)&g_14668f9d0));
    (*(uint8_t *)((char *)(this) + 0x38)) = 1;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    return this;
}

struct class_14668f9d0 *class_14668f9d0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14668f9d0_vtbl *)((void *)&g_14668f9d0));
    if (this->f0x4a_16 != 0) {
        v1 = this->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
