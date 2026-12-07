#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c2950.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_1441c28c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465b4ec0 *class_1465b5110::vf4(struct s_140143bb0_42 *a2)
{
    struct class_1465b4ec0 *v1;
    uint16_t v2;
    uint8_t v3;
    void *v4, *v9, *v12;
    uint64_t v5, v8;
    uint32_t v6, v7, v10, v11;

    v1 = (struct class_1465b4ec0 *)sub_144f97130(152);
    if (v1 == NULL) {
        return v1;
    }
    v2 = a2->f0x0_16;
    v3 = a2->f0x2_8;
    v1->f0x8_64 = (uint64_t)this;
    v1->f0x10_16 = v2;
    v1->f0x12_8 = v3;
    v1->f0x13_8 = 0;
    v1->f0x14_32 = 0;
    v4 = ((char *)((void *)v1)) + 136;
    v1->f0x18_8 = this->f0xc_8;
    v1->f0x19_8 = this->f0xd_8;
    v1->vt = ((struct class_1465b4ec0_vtbl *)((void *)&g_1465b4ec0));
    v1->f0x28_64 = (uint64_t)v1 + 48;
    v1->f0x20_64 = 6;
    v1->f0x80_64 = (uint64_t)v4;
    v1->f0x78_64 = 1;
    v1->f0x90_16 = 0;
    v5 = this->vt->vf1(this, 0xc015665, &g_1465b4ec0);
    v6 = v1->f0x7c_32;
    v7 = *(uint32_u *)(((uint8_t)v5 != 0 ? (uint64_t)this : 0) + 16);
    if (v6 != v1->f0x78_32) {
        v8 = v6;
        v9 = (void *)v1->f0x80_64;
    } else {
        v10 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        if (v10 < 2) {
            v11 = v6;
            v9 = v4;
        } else {
            v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
            v11 = v1->f0x7c_32;
        }
        if (v11 != 0) {
            memcpy(v9, ((void *)(v1->f0x80_64)), (uint64_t)v11 << 2);
        }
        v12 = (void *)v1->f0x80_64;
        if (((v12 == NULL) | (v4 == v12)) == 0) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        v1->f0x80_64 = (uint64_t)v9;
        v1->f0x78_32 = v10;
        v8 = v1->f0x7c_32;
    }
    v1->f0x7c_32 = v8 + 1;
    *(uint32_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 2)) = v7;
    return v1;
}

struct class_14659e650 *class_1465b5110__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cb4698));
}

int8_t class_1465b4ec0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaebae34a) | (a2 == 0xf403d99);
}

void *class_1465b4ec0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf403d99;
    return a2;
}

struct class_1465b4ec0 *class_1465b4ec0::deleting_dtor(uint32_t a2)
{
    void *v1, *v2;

    this->vt = ((struct class_1465b4ec0_vtbl *)((void *)&g_1465b4ec0));
    this->f0x7c_32 = 0;
    v1 = (void *)this->f0x80_64;
    if (((v1 == NULL) | ((uint64_t)this + 136 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x78_32 = 1;
    this->f0x80_64 = 0;
    this->f0x24_32 = 0;
    v2 = (void *)this->f0x28_64;
    if (((v2 == NULL) | ((uint64_t)this + 48 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x20_32 = 6;
    this->f0x28_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}
