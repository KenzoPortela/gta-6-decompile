#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f083b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a1d60 *sub_142f083b0(void)
{
    struct class_1463a1d60 *v1;

    v1 = (struct class_1463a1d60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1463a1d60 *)(v1))->ctor();
    }
    return v1;
}

void sub_142f083e0(uint64_t a1, struct class_1463a1d60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463a1d60 *)(a2))->ctor(); return;
}

struct class_1463a1d60 *class_1463a1d60::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1463a1d60_vtbl *)((void *)&g_1463a1d60));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    return this;
}

struct class_1463a1d60 *class_1463a1d60::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463a1d60_vtbl *)((void *)&g_1463a1d60));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
