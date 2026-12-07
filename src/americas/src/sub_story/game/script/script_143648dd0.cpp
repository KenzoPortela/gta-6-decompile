#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143648dd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_140fd1320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647d450 *sub_143648dd0(void)
{
    struct class_14647d450 *v1;

    v1 = (struct class_14647d450 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14647d450 *)(v1))->ctor();
    }
    return v1;
}

void sub_143648e00(uint64_t a1, struct class_14647d450 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647d450 *)(a2))->ctor(); return;
}

struct class_14647d450 *class_14647d450::ctor()
{
    this->vt = ((struct class_14647d450_vtbl *)((void *)&g_14647d450));
    this->f0x8_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x10_8 = 1;
    return this;
}

struct class_14647d450 *class_14647d450::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

uint64_t class_14647d450::vf1(struct s_143648e70_1 *a2)
{
    struct class_14647d450 *self = this;
    uint16_t v1;
    struct class_14647d450 *v2, *v9;
    uint32_t v3, v6, v7, v12, v16;
    uint64_t v4, v5, v8, v10, v13, v14;
    void *v11, *v15;
    uint32_t local_14;

    sub_140fd1380(((struct s_140fd1380_0 *)(a2->f0x40_64)), &local_14);
    v1 = self->f0x20_16;
    if (self->f0x10_8 == 0) {
        if (v1 == 0) {
            return self->f0x8_64;
        }
        v2 = (struct class_14647d450 *)self->f0x18_64;
        v3 = local_14;
        v4 = (uint32_t)v1 << 4;
        v5 = 0;
        while (*(uint32_u *)(((char *)((void *)v2)) + v5) != v3) {
            v5 = v5 + 16;
            if (v4 == v5) {
                return self->f0x8_64;
            }
        }
        v6 = v3;
    } else {
        if (v1 == 0) {
            return self->f0x8_64;
        }
        v2 = (struct class_14647d450 *)self->f0x18_64;
        v7 = local_14;
        v8 = v1;
        v9 = v2;
        do {
            v10 = v8 >> 1;
            v11 = ((char *)((void *)v9)) + (v10 << 4);
            v12 = *(uint32_u *)v11;
            v8 = v12 >= v7 ? v10 : ~v10 + v8;
            v9 = (struct class_14647d450 *)(v12 < v7 ? (uint64_t)v11 + 16 : (uint64_t)v9);
        } while ((int64_t)v8 > 0);
        if ((uint64_t)v9 == ((uint32_t)v1 << 4) + (uint64_t)v2 || *(uint32_u *)v9 != v7) {
            return self->f0x8_64;
        }
        v6 = v7;
    }
    v13 = v1;
    do {
        v14 = v13 >> 1;
        v15 = ((char *)((void *)v2)) + (v14 << 4);
        v16 = *(uint32_u *)v15;
        v13 = v16 >= v6 ? v14 : ~v14 + v13;
        v2 = (struct class_14647d450 *)(v16 < v6 ? (uint64_t)v15 + 16 : (uint64_t)v2);
    } while ((int64_t)v13 > 0);
    self = v2;
    return self->f0x8_64;
}

struct class_14659e650 *class_14647d450__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b6b150));
}

void class_14647d450::dtor()
{
    void *v1, *v6;
    uint16_t v2;
    uint64_t v3, v4, v5;

    this->vt = ((struct class_14647d450_vtbl *)((void *)&g_14647d450));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x20_16;
    if (v2 == 0) {
        if (this->f0x22_16 != 0) {
            v3 = this->f0x18_64;
            if (v3 != 0) {
                sub_144d9c130(v3); return;
            }
        }
        return;
    }
    v4 = (uint32_t)v2 << 4;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(this->f0x18_64 + v5 + 8);
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
        }
        v5 = v5 + 16;
    } while (v4 != v5);
    if (this->f0x22_16 != 0) {
        v3 = this->f0x18_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}
