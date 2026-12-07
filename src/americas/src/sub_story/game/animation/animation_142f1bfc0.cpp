#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142f1bfc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14639abb0 *class_14639abb0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_1463aa730 *sub_142f1bff0(struct s_142f1c030_1 *a1)
{
    struct class_1463aa730 *v1;

    v1 = (struct class_1463aa730 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639abb0 *)((struct class_14639abb0 *)v1))->ctor(a1);
        v1->vt = ((struct class_1463aa730_vtbl *)((void *)&g_1463aa730));
    }
    return v1;
}

struct class_14639abb0 *class_14639abb0::ctor(struct class_14639abb0 *a2)
{
    uint16_t v1, v6;
    void *v2, *v7, *v9, *v11;
    uint64_t v3, v4, v8, v10;
    uint32_t v5, v12, v13;

    this->vt = ((struct class_14639abb0_vtbl *)((void *)&g_14639abb0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    v1 = a2->f0x10_16;
    if (v1 == 0) {
        return this;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(((char *)(v2)) + v4);
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = VCALL(v7, 2)(v7);
            v5 = this->f0x10_16;
            v6 = this->f0x12_16;
        }
        v9 = (void *)this->f0x8_64;
        if ((uint16_t)v5 != v6) goto continue_b9;
        v10 = (uint64_t)v6 << 3;
        v11 = (void *)sub_144d9c140(8, v10 + 128);
        memcpy(v11, v9, v10);
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        v12 = (uint32_t)v6 + 16;
        this->f0x12_16 = v12;
        this->f0x8_64 = (uint64_t)v11;
        v5 = this->f0x10_16;
        v9 = v11;
        v6 = v12;
    continue_b9:
        v13 = v5 + 1;
        v4 = v4 + 8;
        this->f0x10_16 = v13;
        *(uint64_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v5 << 3)) = v8;
        v5 = v13;
    } while (v3 != v4);
    return this;
}

struct class_14659e650 *class_1463aa730__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a5fd18));
}

void class_14639abb0::dtor()
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6;

    this->vt = ((struct class_14639abb0_vtbl *)((void *)&g_14639abb0));
    v1 = this->f0x10_16;
    if (v1 == 0) {
        if (this->f0x12_16 != 0) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (void *)this->f0x8_64;
    v4 = (uint32_t)v1 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)(v3)) + v5);
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14639abb0 *class_14639abb0::vf2()
{
    struct class_14639abb0 *v1;

    v1 = (struct class_14639abb0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639abb0 *)(v1))->ctor(this);
    }
    return v1;
}

uint64_t class_14639acb0::vf1(uint32_t a2)
{
    uint16_t v1;
    void *v2;

    v1 = this->f0x10_16;
    if (v1 <= a2) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v2 = *(ptr_u *)(this->f0x8_64 + ((uint64_t)a2 << 3));
    return VCALL(v2, 1)(v2, 0);
}

struct class_1463aa730 *sub_142f1c200(void)
{
    struct class_1463aa730 *v1;

    v1 = (struct class_1463aa730 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->vt = ((struct class_1463aa730_vtbl *)((void *)&g_1463aa730));
    }
    return v1;
}

void sub_142f1c230(uint64_t a1, struct class_1463aa730 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->vt = ((struct class_1463aa730_vtbl *)((void *)&g_1463aa730));
    }
    return;
}
