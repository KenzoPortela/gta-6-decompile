#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bebc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633ec30 *sub_142bebc30(void)
{
    struct class_14633ec30 *v1;

    v1 = (struct class_14633ec30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14633ec30 *)(v1))->ctor();
    }
    return v1;
}

void sub_142bebc60(uint64_t a1, struct class_14633ec30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14633ec30 *)(a2))->ctor(); return;
}

struct class_14633ec30 *class_14633ec30::ctor()
{
    this->vt = ((struct class_14633ec30_vtbl *)((void *)&g_14633ec30));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    this->f0x2c_32 = 0;
    return this;
}

struct class_14633ec30 *class_14633ec30::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14633ec30_vtbl *)((void *)&g_14633ec30));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0xc_32 = 0;
    v2 = this->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
