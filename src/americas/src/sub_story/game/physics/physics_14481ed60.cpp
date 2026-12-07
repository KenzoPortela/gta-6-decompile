#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14481ed60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14667ffd0 *sub_14481ed60(void)
{
    struct class_14667ffd0 *v1;

    v1 = (struct class_14667ffd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14667ffd0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14481ed90(uint64_t a1, struct class_14667ffd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14667ffd0 *)(a2))->ctor(); return;
}

struct class_14667ffd0 *class_14667ffd0::ctor()
{
    this->vt = ((struct class_14667ffd0_vtbl *)((void *)&g_14667ffd0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x17_32 = 0;
    this->f0x1b_8 = 2;
    return this;
}

struct class_14667ffd0 *class_14667ffd0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14667ffd0_vtbl *)((void *)&g_14667ffd0));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
