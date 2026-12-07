#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1437285d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ed040 *sub_1437285d0(void)
{
    struct class_1464ed040 *v1;

    v1 = (struct class_1464ed040 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1464ed040_vtbl *)((void *)&g_1464ed040));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return v1;
}

void sub_143728600(uint64_t a1, struct class_1464ed040 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1464ed040_vtbl *)((void *)&g_1464ed040));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_1464ed040 *class_1464ed040::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int8_t class_1464ed040__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x91bfffd6) | (a2 == 0x7814dc4f);
}

void *class_1464ed040__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x7814dc4f;
    return a2;
}

int8_t class_1464ed040::vf4(uint64_t a2, void *a3)
{
    uint32_t v1;

    v1 = this->f0xc_32;
    if (v1 != 0) {
        *(ptr_u *)a3 = ((char *)((void *)this)) + 8;
    }
    return v1 != 0;
}

struct class_14659e650 *class_1464ed040__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b8f0b0));
}

void class_1464ed040::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_1464ed040_vtbl *)((void *)&g_1464ed040));
    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x10_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0xc_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0xc_32 = 0;
    v5 = this->f0x10_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
