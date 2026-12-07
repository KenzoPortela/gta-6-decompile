#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448ce5a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668eb40 *sub_1448ce5a0(void)
{
    struct class_14668eb40 *v1;

    v1 = (struct class_14668eb40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14668eb40 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448ce5d0(uint64_t a1, struct class_14668eb40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668eb40 *)(a2))->ctor(); return;
}

struct class_14668eb40 *class_14668eb40::ctor()
{
    this->vt = ((struct class_14668eb40_vtbl *)((void *)&g_14668eb40));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_8 = 0;
    return this;
}

struct class_14668eb40 *class_14668eb40::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14668eb40_vtbl *)((void *)&g_14668eb40));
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
