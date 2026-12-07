#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1435dd8e0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/task/ai_1406991c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/peds/peds_145d5dea0.h"
#include "americas/src/sub_story/game/peds/peds_145d5df30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145edeca0.h"

struct class_1464705d0 *class_1464705d0::ctor(uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct class_1464705d0 *self = this;
    uint32_t v1;
    uint8_t local_34[12];
    uint8_t local_28[28];

    self->vt = ((struct class_1464705d0_vtbl *)((void *)&g_1464705d0));
    self->f0x8_32 = a2;
    self->f0xc_32 = a2;
    self->f0x10_32 = a3;
    self->f0x14_32 = a4;
    self->f0x18_8 = 0;
    *(v256_u *)&self->f0x28_64 = v256(0, 0, 0, 0);
    v1 = a3 * a2 * a4;
    self->f0x1c_32 = v1;
    self->f0x20_32 = v1 * 15;
    self->sub_1435dd9b0(((char *)((void *)self)) + 56, ((char *)((void *)self)) + 40);
    if (self->f0x8_32 == 32) {
        self->f0xc_32 = 64;
    }
    *(uint64_u *)local_28 = 2;
    *(uint64_u *)&local_28[8] = 15;
    *(uint32_u *)&local_28[16] = 4095;
    *(uint64_u *)&local_28[20] = 0xa0000000000;
    self->f0x40_64 = sub_141647220(((struct class_1461ecdb0 *)(self->f0x38_64)), ((struct s_140f7d260_1 *)(local_28)), ((struct s_1406eb740_2 *)(self->f0x40_64)));
    *(uint32_u *)local_34 = 0;
    *(uint32_u *)&local_34[8] = 0;
    *(uint32_u *)&local_34[4] = self->f0x20_32;
    self->f0x30_64 = ((uint64_t)(sub_1406eb740(((struct class_1461e0350 *)(self->f0x28_64)), ((struct s_14005d3e0_1 *)(local_34)), ((struct s_1406eb740_2 *)(self->f0x30_64)))));
    return self;
}

void class_1464705d0::sub_1435dd9b0(void *a2, void *a3)
{
    sub_145d5dea0(a2, (uint16_t)this->f0x8_32, this->f0x10_32, this->f0x14_32);
    *(uint64_u *)a3 = ((uint64_u)(sub_1406ebaa0(this->f0x20_32, 4, 1, 0, 264, 1, 45, 0, *(uint64_u *)a3)));
    return;
}

struct class_1464705d0 *class_1464705d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void class_1464705d0::dtor()
{
    struct s_141b78860_0 *v1;
    struct s_141b78860_0 *v2;

    this->vt = ((struct class_1464705d0_vtbl *)((void *)&g_1464705d0));
    v1 = (struct s_141b78860_0 *)this->f0x40_64;
    if (v1 != NULL) {
        sub_141b78860(v1);
        this->f0x40_64 = 0;
    }
    sub_140699250(((char *)((void *)this)) + 56);
    v2 = (struct s_141b78860_0 *)this->f0x30_64;
    if (v2 != NULL) {
        sub_141b78860(v2);
        this->f0x30_64 = 0;
    }
    sub_144faf600(((struct class_1461e0350 *)(this->f0x28_64)));
    this->f0x28_64 = 0;
    return;
}

void sub_1435ddaa0(struct s_1435ddaa0_0 *a1)
{
    uint64_t v1, v2;

    sub_1435ddaf0(a1);
    if (a1->f0x1a_16 != 0) {
        v1 = a1->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0xa_16 != 0) {
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_1435ddaf0(struct s_145edeca0_0 *a1)
{
    sub_145edeca0(a1);
    *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
    return;
}

void sub_1435ddb10(struct s_1435ddb10_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1435ddb10_32 *v1;
    uint16_t v2, v7;
    struct class_1464705d0 *v3;
    uint64_t v4;
    void *v5, *v8;
    struct class_1464705d0 *v6;

    v1 = (struct s_1435ddb10_32 *)a5;
    sub_145edeca0(a1);
    if (a1->f0xa_16 < 2) {
        sub_145d5df30(a1, a1->f0x8_16);
    }
    v2 = a1->f0x8_16;
    *(uint64_u *)(a1->f0x0_64 + ((uint64_t)v2 << 3)) = v1->f0x0_64;
    *(uint64_u *)(a1->f0x0_64 + ((uint64_t)(uint16_t)(v2 + 1) << 3)) = v1->f0x8_64;
    a1->f0x8_16 = v2 + 2;
    if (a1->f0x1a_16 < 2) {
        sub_145d5df30(((struct s_14025f7b0_0 *)(((char *)((void *)a1)) + 16)), a1->f0x18_16);
    }
    v3 = (struct class_1464705d0 *)sub_144f97130(72);
    if (v3 != NULL) {
        ((struct class_1464705d0 *)(v3))->ctor(a2, a3, a4);
    }
    v4 = a1->f0x18_16;
    v5 = (void *)a1->f0x10_64;
    a1->f0x18_16 = v4 + 1;
    *(ptr_u *)(((char *)(v5)) + (v4 << 3)) = v3;
    v6 = (struct class_1464705d0 *)sub_144f97130(72);
    if (v6 != NULL) {
        ((struct class_1464705d0 *)(v6))->ctor(a2, a3, a4);
    }
    v7 = a1->f0x18_16;
    v8 = (void *)a1->f0x10_64;
    a1->f0x18_16 = v7 + 1;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)v7 << 3)) = v6;
    a1->f0x20_32 = 0;
    a1->f0x2c_32 = 1;
    a1->f0x24_64 = 1;
    return;
}
