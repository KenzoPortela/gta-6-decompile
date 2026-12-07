#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1417008b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/peds/peds_141700c80.h"
#include "americas/src/sub_story/game/peds/peds_141700eb0.h"
#include "americas/src/sub_story/game/script/script_141700ee0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1457b8050.h"
#include "americas/src/sub_story/game/vfx/vfx_1457b80a0.h"

struct s_1417008b0_0 *sub_1417008b0(struct s_1417008b0_0 *a1)
{
    uint64_t v1;

    sub_1457b8050(((struct s_1400ff690_0 *)(a1)));
    sub_1457b8050(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 320)));
    sub_1457b8050(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 640)));
    sub_1457b8050(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 960)));
    sub_1457b8050(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 1280)));
    sub_1457b8050(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 1600)));
    sub_1457b8050(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 1920)));
    sub_1457b8050(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 2240)));
    sub_1457b8050(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 2560)));
    sub_1457b8050(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 2880)));
    sub_1457b8050(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 3200)));
    sub_1457b8050(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 3520)));
    a1->f0xf00_32 = 0x1ffff;
    a1->f0xf04_16 = 0;
    a1->f0xf08_32 = 0x1ffff;
    a1->f0xf0c_16 = 0;
    a1->f0xf10_32 = 0x1ffff;
    a1->f0xf14_16 = 0;
    a1->f0xf18_32 = 0x1ffff;
    a1->f0xf1c_16 = 0;
    a1->f0xf20_32 = 0x1ffff;
    a1->f0xf24_16 = 0;
    a1->f0xf28_32 = 0x1ffff;
    a1->f0xf2c_16 = 0;
    a1->f0xf30_32 = 0x1ffff;
    a1->f0xf34_16 = 0;
    a1->f0xf38_32 = 0x1ffff;
    a1->f0xf3c_16 = 0;
    a1->f0xf40_32 = 0x1ffff;
    a1->f0xf44_16 = 0;
    a1->f0xf48_32 = 0x1ffff;
    a1->f0xf4c_16 = 0;
    a1->f0xf50_32 = 0x1ffff;
    a1->f0xf54_16 = 0;
    a1->f0xf58_32 = 0x1ffff;
    a1->f0xf5c_16 = 0;
    a1->f0xf60_32 = 0x1ffff;
    a1->f0xf64_16 = 0;
    a1->f0xf68_32 = 0x1ffff;
    a1->f0xf6c_16 = 0;
    a1->f0xf70_32 = 0x1ffff;
    a1->f0xf74_16 = 0;
    a1->f0xf78_32 = 0x1ffff;
    a1->f0xf7c_16 = 0;
    a1->f0xf80_32 = 0x1ffff;
    a1->f0xf84_16 = 0;
    a1->f0xf88_32 = 0x1ffff;
    a1->f0xf8c_16 = 0;
    a1->f0xf90_32 = 0x1ffff;
    a1->f0xf94_16 = 0;
    a1->f0xf98_32 = 0x1ffff;
    a1->f0xf9c_16 = 0;
    a1->f0xfa0_32 = 0x1ffff;
    a1->f0xfa4_16 = 0;
    a1->f0xfa8_32 = 0x1ffff;
    a1->f0xfac_16 = 0;
    a1->f0xfb0_32 = 0x1ffff;
    a1->f0xfb4_16 = 0;
    a1->f0xfb8_32 = 0x1ffff;
    a1->f0xfbc_16 = 0;
    v1 = 4032;
    do {
        ((struct class_1466fe130 *)((struct class_1466fe130 *)((uint64_t)a1 + v1)))->ctor_2();
        v1 = v1 + 256;
    } while (v1 != 0x8fc0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 0x8fc0) = 0;
    }
    a1->f0x8fd0_32 = 0;
    a1->f0x8fd4_8 = 0;
    a1->f0x8fd5_8 = 0;
    sub_1457b80a0(((struct s_1457b80a0_0 *)(((char *)((void *)a1)) + 0x8fd8)));
    return a1;
}

struct class_1466fe130 *class_1466fe130::ctor_2()
{
    struct class_1466fe130 *self = this;
    void *v1;
    uint128_t v2;
    uint8_t v3;
    uint8_t local_60[40];

    v1 = ((char *)((void *)self)) + 48;
    self->f0x8_64 = 0;
    self->f0x10_32 = 0;
    self->f0x18_64 = 0xffffffffffffffff;
    self->f0x20_8 = 0;
    self->vt = ((struct class_1466fe130_vtbl *)((void *)&g_1466fe130));
    sub_141700eb0(((struct s_140e142f0_0 *)(v1)));
    *(v256_u *)(((char *)((void *)self)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 160) = v256(0, 0, 0, 0);
    self->f0xc9_8 = 255;
    self->f0xd8_16 = 0;
    self->f0xdc_32 = 0;
    self->f0xe0_8 = 255;
    *(v256_u *)&local_60[8] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_60[24] = 0xffffffffffffffff;
    *(ptr_u *)local_60 = (void *)&g_1466fe130;
    if ((void *)local_60 != self) {
        self->vt->vf6(self, local_60);
    }
    v2 = *(uint128_u *)&local_60[8];
    self->f0x11_32 = *(uint32_u *)&local_60[17];
    self->f0x15_16 = *(uint16_u *)&local_60[21];
    self->f0x17_8 = *(uint8_t *)&local_60[23];
    self->f0x18_64 = *(uint64_u *)&local_60[24];
    v3 = *(uint8_t *)&local_60[32];
    *(uint128_u *)&self->f0x8_64 = v2;
    self->f0x20_8 = v3;
    sub_141700ee0(((struct s_140e142f0_0 *)(v1)));
    self->f0x74_64 = 0;
    self->f0xbc_32 = 0;
    self->f0xc0_64 = 0xbf80000000000000;
    self->f0xc8_16 = 0xff00;
    self->f0xd0_64 = 0;
    self->f0xd8_16 = 0;
    self->f0xdc_32 = 0;
    self->f0xe0_8 = 255;
    self->f0xe4_32 = 0;
    self->f0xf8_8 = 0;
    sub_141700c80(((struct s_141700c80_0 *)(self)));
    return self;
}
