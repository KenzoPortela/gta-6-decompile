#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143649080.h"
#include "americas/src/sub_story/game/network/network_14190a090.h"
#include "americas/src/sub_story/game/script/script_143649020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14647d3d0 *class_14647d400::vf3()
{
    struct class_14647d3d0 *v1;

    v1 = (struct class_14647d3d0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14647d3d0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14647d3d0 *class_14647d3d0::ctor(struct class_14647d400 *a2)
{
    struct class_14647d3d0 *self = this;
    uint16_t v1;
    void *v2, *v5, *v9;
    uint64_t v3, v4, v6, v8, v12;
    int32_t v7, v10, v11;

    self->f0x8_64 = (uint64_t)a2;
    self->f0x10_8 = 0;
    self->vt = ((struct class_14647d3d0_vtbl *)((void *)&g_14647d3d0));
    *(uint128_u *)&self->f0x18_32 = 0;
    v1 = a2->f0x10_16;
    if (v1 == 0) {
        return self;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (v5 == NULL) goto continue_b12;
        v6 = VCALL(v5, 3)(v5);
        if (v6 == 0) goto continue_b12;
        v7 = self->f0x1c_32;
        if (v7 != self->f0x18_32) {
            v8 = v7;
            v9 = (void *)self->f0x20_64;
        } else {
            v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
            v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = self->f0x1c_32;
            if (v11 != 0) {
                memcpy(v9, ((void *)(self->f0x20_64)), (uint64_t)v11 << 3);
            }
            v12 = self->f0x20_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            self->f0x20_64 = (uint64_t)v9;
            self->f0x18_32 = v10;
            v8 = self->f0x1c_32;
        }
        self->f0x1c_32 = v8 + 1;
        *(uint64_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 3)) = v6;
    continue_b12:
        v4 = v4 + 8;
    } while (v3 != v4);
    return self;
}

int8_t class_14647d3d0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x71e5f742) | (a2 == 0xd1bf3b47);
}

void *class_14647d3d0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd1bf3b47;
    return a2;
}

void *sub_1436491e0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x71e5f742;
    return a2;
}

struct class_14647d3d0 *class_14647d3d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

uint64_t class_14647d3d0::vf4()
{
    uint64_t rax;
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(this->f0x10_8 != 0), 0)) {
        return v1;
    }
    v2 = this->f0x1c_32;
    if (v2 != 0) {
        v4 = ((uint64_t)v2 << 3) - 8;
        v3 = (void *)this->f0x20_64;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            v1 = VCALL(v6, 4)(v6);
            if ((uint8_t)v1 == 0) break;
            if (v4 != v5) {
                v5 = v5 + 8;
            } else {
                break;
            }
        }
    }
    return v1;
}

uint64_t class_14647d3d0::vf5()
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3;

    v1 = this->f0x1c_32;
    if (v1 == 0) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (void *)this->f0x20_64;
        v4 = ((uint64_t)v1 << 3) - 8;
        v5 = 0;
        for (;;) {
            v2 = sub_14190a090(((struct s_140108a20_32 *)(*(uint64_u *)(((char *)(v3)) + v5))));
            if ((uint8_t)v2 == 0) {
                return v2;
            }
            if (v4 != v5) {
                v5 = v5 + 8;
            } else {
                break;
            }
        }
    }
    return v2;
}

void class_14647d3d0::dtor()
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_14647d3d0_vtbl *)((void *)&g_14647d3d0));
    v1 = (void *)this->f0x20_64;
    v2 = this->f0x1c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 3)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return;
}
