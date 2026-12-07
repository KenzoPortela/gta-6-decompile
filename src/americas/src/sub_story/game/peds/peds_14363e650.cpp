#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14363e650.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647ea50 *sub_14363e650(void)
{
    struct class_14647ea50 *v1;

    v1 = (struct class_14647ea50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14647ea50_vtbl *)((void *)&g_14647ea50));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return v1;
}

void sub_14363e680(uint64_t a1, struct class_14647ea50 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14647ea50_vtbl *)((void *)&g_14647ea50));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_14647ea50 *class_14647ea50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

uint64_t sub_14363e6d0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    return VCALL(a1, 2)(a1, a2, a5, a6, a7);
}

void class_14647ea50::vf2(uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6;

    v1 = a5;
    v2 = this->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)this->f0x10_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)(v3)) + v5);
        if (v6 != NULL) {
            VCALL(v6, 2)(v6, a2, a3, a4, v1);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}

struct class_14659e650 *class_14647ea50__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b70098));
}

void class_14647ea50::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_14647ea50_vtbl *)((void *)&g_14647ea50));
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
