#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1435fbbc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146472920 *sub_1435fbbc0(void)
{
    struct class_146472920 *v1;

    v1 = (struct class_146472920 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146472920 *)(v1))->ctor();
    }
    return v1;
}

void sub_1435fbbf0(uint64_t a1, struct class_146472920 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146472920 *)(a2))->ctor(); return;
}

struct class_146472920 *class_146472920::ctor()
{
    ((struct class_1464728e0 *)((struct class_1464728e0 *)this))->ctor();
    this->vt = ((struct class_146472920_vtbl *)((void *)&g_146472920));
    return this;
}

struct class_1464728e0 *class_1464728e0::ctor()
{
    this->vt = ((struct class_1464728e0_vtbl *)((void *)&g_1464728e0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}

struct class_1464728e0 *sub_1435fbc40(struct class_1464728e0 *a1, uint32_t a2)
{
    ((struct class_1464728e0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 24);
    }
    return a1;
}

int8_t class_146472920::vf1()
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(this->f0x8_64 + (v2 << 3));
        if (v4 == NULL) goto continue_b5;
        v5 = VCALL(v4, 1)(v4);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
        v3 = this->f0x10_16;
    continue_b5:
        v2 = v2 + 1;
    } while (v2 < v3);
    return 0;
}

struct class_14659e650 *class_146472920__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b57770));
}

void class_1464728e0::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_1464728e0_vtbl *)((void *)&g_1464728e0));
    v1 = this->f0x10_16;
    if (v1 == 0) {
        if (__builtin_expect(!!(this->f0x12_16 != 0), 0)) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(this->f0x8_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x10_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *class_1464728e0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b57730));
}

struct class_146472900 *sub_1435fbd60(void)
{
    struct class_146472900 *v1;

    v1 = (struct class_146472900 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146472900 *)(v1))->ctor();
    }
    return v1;
}

void sub_1435fbd90(uint64_t a1, struct class_146472900 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146472900 *)(a2))->ctor(); return;
}

struct class_146472900 *class_146472900::ctor()
{
    ((struct class_1464728e0 *)((struct class_1464728e0 *)this))->ctor();
    this->vt = ((struct class_146472900_vtbl *)((void *)&g_146472900));
    return this;
}
