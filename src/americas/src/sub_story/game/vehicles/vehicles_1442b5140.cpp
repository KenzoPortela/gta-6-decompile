#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1442b5140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cf5b0 *sub_1442b5140(void)
{
    struct class_1465cf5b0 *v1;

    v1 = (struct class_1465cf5b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1465cf5b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442b5170(uint64_t a1, struct class_1465cf5b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cf5b0 *)(a2))->ctor(); return;
}

struct class_1465cf5b0 *class_1465cf5b0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cf5b0_vtbl *)((void *)&g_1465cf5b0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_8 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x18_32 = 0x5f579383;
    this->f0x24_32 = 0x6133720a;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x1fddfb075;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x62315bbf0;
    return this;
}

struct class_1465cf5b0 *class_1465cf5b0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465cf5b0_vtbl *)((void *)&g_1465cf5b0));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
