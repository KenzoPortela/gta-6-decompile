#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1422efb40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/audio/audio_141620fb0.h"
#include "americas/src/sub_story/game/network/network_141a984e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct class_1461b11d0 *sub_1422efb40(void)
{
    struct class_1461b11d0 *v1;

    v1 = (struct class_1461b11d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146209118 *)((struct class_146209118 *)v1))->ctor_14();
        v1->vt = ((struct class_1461b11d0_vtbl *)((void *)&g_1461b11d0));
        v1->f0x10_64 = (uint64_t)&g_1461b1268;
        *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    }
    return v1;
}

void sub_1422efb90(uint64_t a1, struct class_1461b11d0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146209118 *)((struct class_146209118 *)a2))->ctor_14();
        a2->vt = ((struct class_1461b11d0_vtbl *)((void *)&g_1461b11d0));
        a2->f0x10_64 = (uint64_t)&g_1461b1268;
        *(uint128_u *)(((char *)((void *)a2)) + 24) = 0;
    }
    return;
}

struct class_1461b11d0 *sub_1422efbd0(void *a1, uint32_t a2)
{
    struct class_1461b11d0 *v1;

    v1 = ((struct class_1461b11d0 *)(((char *)(a1)) - 16));
    ((struct class_1461b11d0 *)(v1))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(v1)));
    }
    return v1;
}

void class_1461b11d0::dtor()
{
    uint64_t v1;
    uint64_t local_20;

    this->vt = ((struct class_1461b11d0_vtbl *)((void *)&g_1461b11d0));
    this->f0x10_64 = (uint64_t)&g_1461b1268;
    this->sub_1422efca0();
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    this->f0x20_64 = 0;
    this->f0x18_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x20_64 = 0;
    this->vt = ((struct class_1461b11d0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    return;
}

uint64_t class_1461b11d0::sub_1422efca0()
{
    struct class_1461b11d0 *self = this;
    struct s_144fd9d80_16 *v1;
    void *v2, *v3;
    uint64_t v4, v5;
    uint8_t local_48[32];
    uint64_t local_28;

    v1 = (struct s_144fd9d80_16 *)self->vt->vf15(self);
    if ((uint32_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    *(uint32_u *)local_48 = 0xff2a12b0;
    v2 = (void *)VCALL(&self->f0x10_64, 1)(((char *)((void *)self)) + 16, local_48);
    *(uint32_u *)local_48 = 0xbe179504;
    v3 = (void *)VCALL(&self->f0x10_64, 1)(((char *)((void *)self)) + 16, local_48);
    if (((v3 == NULL) | (v2 == NULL)) == 0) {
        VCALL(v2, 2)(v2, &local_28);
        *(uint64_u *)&local_48[8] = 0xffffffff00000003;
        v4 = local_28;
        *(uint32_u *)&local_48[16] = 1;
        *(ptr_u *)local_48 = (void *)&g_146315970;
        *(uint64_u *)&local_48[24] = v4;
        VCALL(v3, 1)(v3, local_48, &g_146315970);
    }
    for (;;) {
        if (((uint32_t (*)(FD_ANYARGS))self->vt->vf15)(self)   == 0) break;
        if (((uint32_t (*)(FD_ANYARGS))self->vt->vf15)(self)   != 0) {
            self->vt->vf17(self, 0);
        }
    }
    self->f0x1c_32 = 0;
    v5 = self->f0x20_64;
    sub_144fc9930(local_48, 0);
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v1 = (struct s_144fd9d80_16 *)sub_144fd9d80(*(uint64_u *)local_48);
    self->f0x20_64 = 0;
    self->f0x18_32 = 0;
    return (uint64_t)v1;
}

struct class_1461b11d0 *class_1461b11d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_1461b11d0::vf5()
{
    return sub_141620fb0(((struct s_141620fd0_0 *)(*(uint64_u *)&g_14685d488)), ((uint64_t)(this)), ((uint64_t)(((char *)((void *)this)) + 24)));
}

struct class_14659e650 *class_1461b11d0__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14685d488));
}

void class_1461b11d0::vf17(uint32_t a2)
{
    struct class_1461b11d0 *self = this;
    void *rdi;
    uint64_t v1, v3, v8;
    void *v2, *v4, *v5, *v6, *v7;
    uint64_t local_58;
    uint8_t local_50[32];

    if (self->f0x1c_32 <= a2) {
        return;
    }
    v1 = self->vt->vf15(self);
    v2 = (void *)self->f0x20_64;
    v3 = a2;
    if ((uint32_t)v1 > a2) {
        rdi = *(ptr_u *)(((char *)(v2)) + (v3 << 3));
    }
    v4 = ((char *)(v2)) + (v3 << 3);
    v5 = ((char *)(v4)) + 8;
    memmove(v4, v5, ((uint64_t)(((char *)(v2)) + ((uint64_t)self->f0x1c_32 << 3) - (uint64_t)v5)));
    self->f0x1c_32 = self->f0x1c_32 - 1;
    *(uint32_u *)local_50 = 0xff2a12b0;
    v6 = (void *)VCALL(&self->f0x10_64, 1)(((char *)((void *)self)) + 16, local_50);
    *(uint32_u *)local_50 = 0xbe179504;
    v7 = (void *)VCALL(&self->f0x10_64, 1)(((char *)((void *)self)) + 16, local_50);
    if (((v7 == NULL) | (v6 == NULL)) == 0) {
        VCALL(v6, 2)(v6, &local_58);
        *(ptr_u *)local_50 = (void *)&g_146315970;
        v8 = local_58;
        *(uint64_u *)&local_50[24] = v8;
        *(uint32_u *)&local_50[8] = 5;
        *(uint32_u *)&local_50[12] = a2;
        *(uint32_u *)&local_50[16] = 1;
        VCALL(v7, 1)(v7, local_50);
    }
    if (rdi != NULL) {
        VCALL(rdi, 0)(rdi, 1);
    }
    return;
}

uint64_t class_1461b11d0::vf18()
{
    return this->sub_1422efca0();
}
