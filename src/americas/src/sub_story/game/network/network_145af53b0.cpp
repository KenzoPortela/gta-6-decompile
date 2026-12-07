#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af53b0.h"
#include "__w/1/s/Source/Services/Privacy/privacy_api.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_1403db4c0.h"
#include "americas/src/sub_story/game/network/network_141a157d0.h"
#include "americas/src/sub_story/game/system/system_141b0bc20.h"
#include "americas/src/sub_story/game/network/network_141d400d0.h"
#include "americas/src/sub_story/game/network/network_143dadd00.h"
#include "americas/src/sub_story/game/network/XGameUiShowTextEntryAsync.h"
#include "americas/src/sub_story/game/network/XUserResolvePrivilegeWithUiAsync.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t class_14654cf30::vf0(uint64_t a2)
{
    struct class_14654d830 *v1;
    struct class_14654d870 *v2;
    struct class_14654d920 *v3;
    struct class_14654d200 *v4;
    struct class_14654d2c0 *v5;
    struct class_14654d960 *v6;
    struct class_14654d350 *v7;

    this->f0x10_64 = a2;
    v1 = (struct class_14654d830 *)sub_144f97130(8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14654d830_vtbl *)((void *)&g_14654d830));
    }
    this->f0x60_64 = (uint64_t)v1;
    v2 = (struct class_14654d870 *)sub_144f97130(8);
    if (v2 != NULL) {
        v2->vt = ((struct class_14654d870_vtbl *)((void *)&g_14654d870));
    }
    this->f0x68_64 = (uint64_t)v2;
    v3 = (struct class_14654d920 *)sub_144f97130(8);
    if (v3 != NULL) {
        v3->vt = ((struct class_14654d920_vtbl *)((void *)&g_14654d920));
    }
    this->f0x70_64 = (uint64_t)v3;
    v4 = (struct class_14654d200 *)sub_144f97130(1064);
    if (v4 != NULL) {
        ((struct class_14654d200 *)(v4))->ctor();
    }
    this->f0x78_64 = (uint64_t)v4;
    v5 = (struct class_14654d2c0 *)sub_144f97130(744);
    if (v5 != NULL) {
        ((struct class_14654d2c0 *)(v5))->ctor();
    }
    this->f0x80_64 = (uint64_t)v5;
    v6 = (struct class_14654d960 *)sub_144f97130(8);
    if (v6 != NULL) {
        v6->vt = ((struct class_14654d960_vtbl *)((void *)&g_14654d960));
    }
    this->f0x88_64 = (uint64_t)v6;
    v7 = (struct class_14654d350 *)sub_144f97130(8);
    if (v7 != NULL) {
        ((struct class_14654d350 *)(v7))->ctor();
    }
    this->f0x90_64 = (uint64_t)v7;
    sub_141b0bc20(((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 56)));
    this->sub_141d400d0();
    return 1;
}

struct class_14654d350 *class_14654d350::ctor()
{
    this->vt = ((struct class_14654d350_vtbl *)((void *)&g_14654d350));
    return this;
}

struct class_14654d2c0 *class_14654d2c0::ctor()
{
    this->vt = ((struct class_14654d2c0_vtbl *)((void *)&g_14654d2c0));
    sub_145af5510(((struct s_145af5510_0 *)(((char *)((void *)this)) + 8)));
    sub_145af5510(((struct s_145af5510_0 *)(((char *)((void *)this)) + 192)));
    sub_145af5510(((struct s_145af5510_0 *)(((char *)((void *)this)) + 376)));
    sub_145af5510(((struct s_145af5510_0 *)(((char *)((void *)this)) + 560)));
    return this;
}

struct s_145af5510_0 *sub_145af5510(struct s_145af5510_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    a1->f0x6c_32 = 0;
    a1->f0xb_32 = 0;
    a1->f0x4_64 = 0;
    sub_141a157d0(((struct s_14003ac60_0 *)(((char *)((void *)a1)) + 112)));
    a1->f0xa0_64 = 127;
    a1->f0x98_64 = 0xffffffff00000000;
    a1->f0xa8_32 = 0;
    a1->f0xb4_32 = 1000;
    *(uint128_u *)(((char *)((void *)a1)) + 15) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 29) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0x400000004, 0x400000004, 0x400000004, 0x400000004);
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0x400000004;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x400000004;
    a1->f0x60_64 = 0x400000004;
    a1->f0x68_32 = 4;
    return a1;
}

struct class_14654d200 *class_14654d200::ctor()
{
    struct class_14654d200 *self = this;
    self->vt = ((struct class_14654d200_vtbl *)((void *)&g_14654d200));
    self->f0x28_32 = 1;
    *(v256_u *)(((char *)((void *)self)) + 48) = v256(0, 0, 0, 0);
    self->f0x50_64 = 0;
    self->f0x2d0_64 = (uint64_t)&self->f0x2c8_64;
    self->f0x2c8_64 = (uint64_t)&self->f0x2c8_64;
    self->f0x2d8_64 = 0;
    self->f0x60_64 = (uint64_t)&self->f0x2b8_64;
    self->f0x2b8_64 = (uint64_t)&self->f0x58_64;
    self->f0xf8_64 = (uint64_t)&self->f0x58_64;
    self->f0x58_64 = (uint64_t)&self->f0xf0_64;
    self->f0x190_64 = (uint64_t)&self->f0xf0_64;
    self->f0xf0_64 = (uint64_t)&self->f0x188_64;
    self->f0x220_64 = (uint64_t)&self->f0x2b8_64;
    self->f0x228_64 = (uint64_t)&self->f0x188_64;
    self->f0x2c0_64 = (uint64_t)&self->f0x220_64;
    self->f0x188_64 = (uint64_t)&self->f0x220_64;
    self->f0x300_32 = 0;
    self->f0x408_64 = 0;
    self->f0x418_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 8) = v256(0, 0, 0, 0);
    self->f0x308_8 = 0;
    self->f0x348_8 = 0;
    self->f0x388_8 = 0;
    self->f0x3c8_8 = 0;
    return self;
}
