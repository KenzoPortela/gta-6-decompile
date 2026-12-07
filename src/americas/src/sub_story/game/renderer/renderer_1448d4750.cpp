#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d4750.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668caf8 *sub_1448d4750(void)
{
    struct class_14668caf8 *v1;

    v1 = (struct class_14668caf8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14668caf8 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d4780(uint64_t a1, struct class_14668caf8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668caf8 *)(a2))->ctor(); return;
}

struct class_14668caf8 *class_14668caf8::ctor()
{
    this->vt = ((struct class_14668caf8_vtbl *)((void *)&g_14668caf8));
    this->f0x8_32 = 1;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 12) = 0;
    this->f0x1c_8 = 0;
    this->f0x30_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    return this;
}

struct class_14668caf8 *class_14668caf8::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_14668caf8_vtbl *)((void *)&g_14668caf8));
    this->f0x30_64 = (uint64_t)&g_14671def8;
    v1 = (void *)this->f0x40_64;
    v2 = this->f0x3c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)this->f0x40_64;
    }
    this->f0x3c_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    if (this->f0x2a_16 != 0) {
        v4 = this->f0x20_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
