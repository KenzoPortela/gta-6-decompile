#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1416a60a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323ce0 *class_146323ce0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_146323ce0::dtor()
{
    void *v1, *v2, *v3;
    uint64_t v4, v5, v6, v7, v8;

    this->vt = ((struct class_146323ce0_vtbl *)((void *)&g_146323ce0));
    v1 = (void *)this->f0x58_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x68_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x70_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 0)(v3, 1);
    }
    this->f0xfc_32 = 0;
    v4 = this->f0x100_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    this->f0xec_32 = 0;
    v5 = this->f0xf0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0xe8_32 = 0;
    this->f0xf0_64 = 0;
    this->f0xbc_32 = 0;
    v6 = this->f0xc0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    this->f0x4c_32 = 0;
    v7 = this->f0x50_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v8 = this->f0x40_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    return;
}
