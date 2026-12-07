#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c7d8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a82b0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

struct class_14653d608 *class_14653d608::ctor(float a2, uint8_t a3)
{
    struct class_14653d608 *self = this;
    void *v1;
    uint32_t v2;
    uint64_t v3;
    v256_t v4, v5, v6, v7, v8, v9;
    uint8_t local_548[40];
    uint8_t local_520[1256];

    v1 = ((char *)((void *)self)) + 1600;
    memset(((char *)((void *)self)) + 16, 0, 2160);
    self->f0x638_64 = (uint64_t)v1;
    self->f0x630_32 = 6;
    self->f0x670_32 = 128;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_548)));
    if (*(uint8_t *)(*(uint64_u *)local_548 + 30) != 3) {
        memcpy(((char *)((void *)self)) + 16, local_548, 1296);
    } else {
        *(v256_u *)&self->f0x10_64 = *(v256_u *)local_548;
        self->f0x30_64 = 256;
        v2 = *(uint32_u *)&local_548[36];
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                self->f0x30_32 = v2;
            }
            memcpy(((char *)((void *)self)) + 56, local_520, v3);
            self->f0x34_32 = v2;
        }
        v4 = *(v256_u *)&local_520[1024];
        v5 = *(v256_u *)&local_520[1056];
        v6 = *(v256_u *)&local_520[1088];
        *(v256_u *)(((char *)((void *)self)) + 1157) = *(v256_u *)&local_520[1101];
        *(v256_u *)(((char *)((void *)self)) + 1144) = v6;
        *(v256_u *)(((char *)((void *)self)) + 1112) = v5;
        *(v256_u *)(((char *)((void *)self)) + 1080) = v4;
        v7 = *(v256_u *)&local_520[1144];
        v8 = *(v256_u *)&local_520[1176];
        v9 = *(v256_u *)&local_520[1224];
        *(v256_u *)(((char *)((void *)self)) + 1264) = *(v256_u *)&local_520[1208];
        *(v256_u *)(((char *)((void *)self)) + 1200) = v7;
        *(v256_u *)(((char *)((void *)self)) + 1232) = v8;
        *(v256_u *)(((char *)((void *)self)) + 1280) = v9;
    }
    self->f0x10_64 = (uint64_t)self + 1200;
    self->vt = ((struct class_14653d608_vtbl *)((void *)&g_14653d608));
    *(uint128_t *)(((char *)((void *)self)) + 2176) = 0;
    self->f0x890_64 = 0;
    self->f0x898_32 = 0xffffffff;
    self->f0x89c_16 = 1;
    self->f0x89e_16 = 0;
    self->f0x8a0_32 = 0;
    self->f0x8a4_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2216) = 0;
    self->f0x8b8_64 = 0;
    self->f0x8c0_32 = 0xffffffff;
    self->f0x8c4_16 = 1;
    self->f0x8c6_16 = 0;
    self->f0x8c8_32 = 0;
    self->f0x8cc_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2256) = 0;
    self->f0x8e0_64 = 0;
    self->f0x8e8_64 = 0x1ffffffff;
    self->f0x8f0_32 = 0;
    self->f0x8f4_8 = 0;
    self->f0x908_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2296) = 0;
    self->f0x910_64 = 0x1ffffffff;
    self->f0x918_32 = 0;
    self->f0x91c_8 = 0;
    self->f0x930_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2336) = 0;
    self->f0x938_64 = 0x1ffffffff;
    self->f0x940_32 = 0;
    self->f0x944_8 = 0;
    self->f0x958_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2376) = 0;
    self->f0x960_64 = 0x1ffffffff;
    self->f0x968_32 = 0;
    self->f0x96c_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2416) = 0;
    self->f0x980_64 = 0;
    self->f0x988_64 = 0x1ffffffff;
    self->f0x990_32 = 0;
    self->f0x994_8 = 0;
    self->f0x9a8_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2456) = 0;
    self->f0x9b0_64 = 0x1ffffffff;
    self->f0x9b8_32 = 0;
    self->f0x9bc_8 = 0;
    self->f0x9d0_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2496) = 0;
    self->f0x9d8_64 = 0x1ffffffff;
    self->f0x9e0_32 = 0;
    self->f0x9e4_8 = 0;
    self->f0x9f8_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2536) = 0;
    self->f0xa00_64 = 0x1ffffffff;
    self->f0xa08_32 = 0;
    self->f0xa0c_8 = 0;
    self->f0xa20_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2576) = 0;
    self->f0xa28_64 = 0x1ffffffff;
    self->f0xa30_32 = 0;
    self->f0xa34_8 = 0;
    self->f0xa48_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2616) = 0;
    self->f0xa50_64 = 0x1ffffffff;
    self->f0xa58_32 = 0;
    self->f0xa5c_8 = 0;
    self->f0xa70_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2656) = 0;
    self->f0xa78_64 = 0x1ffffffff;
    self->f0xa80_32 = 0;
    self->f0xa84_8 = 0;
    self->f0xa98_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2696) = 0;
    self->f0xaa0_64 = 0x1ffffffff;
    self->f0xaa8_32 = 0;
    self->f0xaac_8 = 0;
    self->f0xac0_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2736) = 0;
    self->f0xac8_64 = 0x1ffffffff;
    self->f0xad0_32 = 0;
    self->f0xad4_8 = 0;
    self->f0xae8_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2776) = 0;
    self->f0xaf0_64 = 0x1ffffffff;
    self->f0xaf8_32 = 0;
    self->f0xafc_8 = 0;
    self->f0xb00_32 = 0x1ffff;
    self->f0xb10_64 = 0xffffffffffff;
    self->f0xb18_32 = 0;
    self->f0xb50_64 = 0xffffffffffff;
    self->f0xb58_32 = 0;
    self->f0xb90_64 = 0xffffffffffff;
    self->f0xb98_32 = 0;
    self->f0xbd0_64 = 0xffffffffffff;
    self->f0xbd8_32 = 0;
    self->f0xc10_64 = 0xffffffffffff;
    self->f0xc18_32 = 0;
    self->f0xc50_64 = 0xffffffffffff;
    self->f0xc58_32 = 0;
    self->f0xc90_64 = 0xffffffffffff;
    self->f0xc98_32 = 0;
    self->f0xcd0_64 = 0xffffffffffff;
    self->f0xcd8_32 = 0;
    self->f0xd10_64 = 0xffffffffffff;
    self->f0xd18_32 = 0;
    self->f0xd50_64 = 0xffffffffffff;
    self->f0xd58_32 = 0;
    self->f0xd90_64 = 0xffffffffffff;
    self->f0xd98_32 = 0;
    self->f0xdd0_64 = 0xffffffffffff;
    self->f0xdd8_32 = 0;
    self->f0xe10_64 = 0xffffffffffff;
    self->f0xe18_32 = 0;
    self->f0xe50_64 = 0xffffffffffff;
    self->f0xe58_32 = 0;
    self->f0xe90_64 = 0xffffffffffff;
    self->f0xe98_32 = 0;
    self->f0xed0_64 = 0xffffffffffff;
    self->f0xed8_32 = 0;
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)self)) + 3856)));
    self->f0xf20_64 = 0;
    self->f0xf28_32 = as_u32(a2);
    self->f0xf2c_8 = a3;
    self->f0xb04_32 = 0;
    return self;
}

struct class_14653d608 *class_14653d608::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_14653d608::dtor()
{
    struct s_1452e2b10_0 *v1;
    void *v2;

    this->vt = ((struct class_14653d608_vtbl *)((void *)&g_14653d608));
    this->sub_143c7df70();
    v1 = (struct s_1452e2b10_0 *)this->f0xf20_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0xf18_16);
    }
    this->f0xf20_64 = 0;
    sub_140dc6ee0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 3856)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2776)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2736)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2696)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2656)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2616)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2576)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2536)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2496)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2456)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2416)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2376)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2336)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2296)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2256)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2216)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2176)));
    this->f0x670_64 = 128;
    this->f0x634_32 = 0;
    v2 = (void *)this->f0x638_64;
    if ((uint64_t)this + 1600 != (uint64_t)v2 && v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x630_32 = 6;
    this->f0x638_64 = 0;
    sub_144f67c80(((struct s_140095710_0 *)(((char *)((void *)this)) + 16))); return;
}

void class_14653d608::sub_143c7df70()
{
    void *v1, *v3, *v4, *v5;
    int64_t v2;
    uint64_t v6, v7, v8;

    sub_140b90060(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 3856)));
    if ((int32_t)this->f0xb04_32 < 1) {
        this->f0xb04_32 = 0;
        return;
    }
    v1 = ((char *)((void *)this)) + 2176;
    v2 = 0;
    do {
        v3 = ((char *)(v1)) + v2 * 40;
        sub_144e71130(*(uint32_u *)(((char *)(v3)) + 24));
        *(uint16_u *)(((char *)(v3)) + 30) = 0;
        *(uint32_u *)(((char *)(v3)) + 32) = 0;
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) goto continue_b6;
        v5 = ((char *)(v3)) + 28;
        memset(v4, 0, (uint32_t)*(uint16_u *)v5 << 6);
        if (*(uint16_u *)v5 == 0) goto continue_b6;
        v6 = 0;
        v7 = 42;
        do {
            v6 = v6 + 1;
            v8 = *(uint64_u *)v3 + v7;
            *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
            *(uint8_t *)v8 = 0;
            *(uint16_u *)(v8 - 2) = 0xffff;
            v7 = v7 + 64;
        } while (v6 < *(uint16_u *)v5);
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < (int32_t)this->f0xb04_32);
    this->f0xb04_32 = 0;
    return;
}
