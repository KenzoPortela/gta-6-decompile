#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad6d50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14632a1a0::ctor()
{
    void *v1, *v3, *v6;
    uint16_t v2;
    uint64_t v4, v5;

    v1 = *(ptr_u *)(((char *)((void *)this)) + 24);
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->vt = ((struct class_14632a1a0_vtbl *)((void *)&g_14632a1a0));
    v2 = this->f0x12_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)this->f0x8_64;
    v4 = (uint32_t)v2 << 4;
    v5 = 0;
    do {
        v6 = ((char *)(v3)) + v5;
        VCALL(v6, 0)(v6, 0);
        v5 = v5 + 16;
    } while (v4 != v5);
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3))); return;
    }
    return;
}

void class_14632a1a0::vf1()
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint32_t)v1 << 4;
        do {
            VCALL(v2, 1)(v2);
            v2 = ((char *)(v2)) + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    return;
}

struct class_14659e650 *sub_142ad6e00(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469954c0));
}

struct class_14632a1a0 *sub_142ad6e10(void)
{
    struct class_14632a1a0 *v1;

    v1 = (struct class_14632a1a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14632a1a0 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_142ad6e40(uint64_t a1, struct class_14632a1a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14632a1a0 *)(a2))->ctor_2(); return;
}

void sub_142ad6e50(uint64_t a1, struct class_14632a1a0 *a2)
{
    ((struct class_14632a1a0 *)(a2))->ctor(); return;
}

struct class_14632a1a0 *class_14632a1a0::ctor_2()
{
    this->vt = ((struct class_14632a1a0_vtbl *)((void *)&g_14632a1a0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0;
    return this;
}
