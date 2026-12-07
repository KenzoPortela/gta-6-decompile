#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14324e360.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/audio/audio_1407a5e70.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432392c0.h"
#include "americas/src/sub_story/game/network/network_1441cd570.h"
#include "americas/src/sub_story/game/network/network_1441cd690.h"
#include "americas/src/sub_story/game/network/network_1441cd730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f1fb10.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/system/system_145c8ed90.h"

struct class_1463dc0b0 *class_1463dc0b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}

void class_1463dc0b0::vf2()
{
    if (this->f0x30_8 != 1) {
        return;
    }
    this->f0x30_8 = 0;
    sub_14324e3c0(this);
    ((struct class_1465b51e0 *)((struct class_1465b51e0 *)this))->vf2(); return;
}

void sub_14324e3c0(struct class_1463dc0b0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 24;
    sub_1441cd570(((struct s_1408906f0_0 *)(v1)));
    a1->f0x65f0_32 = 0;
    sub_1441cd690(((struct s_1408906f0_0 *)(v1))); return;
}

uint64_t class_1463dc0b0::dtor()
{
    this->vt = ((struct class_1463dc0b0_vtbl *)((void *)&g_1463dc0b0));
    this->vf2();
    this->f0x51a0_32 = 0;
    this->f0x5198_32 = 0xffffffff;
    this->f0x65e8_32 = 0;
    sub_14324e4b0(((struct s_14324e4b0_0 *)(((char *)((void *)this)) + 0x51a8)));
    this->f0x3d48_32 = 0;
    this->f0x3d40_32 = 0xffffffff;
    this->f0x5190_32 = 0;
    sub_14324e4b0(((struct s_14324e4b0_0 *)(((char *)((void *)this)) + 0x3d50)));
    this->f0x28f0_32 = 0;
    this->f0x28e8_32 = 0xffffffff;
    this->f0x3d38_32 = 0;
    sub_14324e4b0(((struct s_14324e4b0_0 *)(((char *)((void *)this)) + 0x28f8)));
    this->f0x1498_32 = 0;
    this->f0x1490_32 = 0xffffffff;
    this->f0x28e0_32 = 0;
    sub_14324e4b0(((struct s_14324e4b0_0 *)(((char *)((void *)this)) + 5280)));
    this->f0x40_32 = 0;
    this->f0x38_32 = 0xffffffff;
    this->f0x1488_32 = 0;
    sub_14324e4b0(((struct s_14324e4b0_0 *)(((char *)((void *)this)) + 72)));
    return ((struct class_1465b51e0 *)((struct class_1465b51e0 *)this))->dtor();
}

void sub_14324e4b0(struct s_14324e4b0_0 *a1)
{
    a1->f0x1290_8 = 0;
    a1->f0x1310_8 = 0;
    sub_144f1fb10(((char *)((void *)a1)) + 5008);
    sub_144f1fb10(((char *)((void *)a1)) + 5024);
    a1->f0x13b0_8 = 0;
    a1->f0x13b4_64 = 0xffffffff;
    a1->f0x143c_32 = 0;
    a1->f0x10e0_8 = 0;
    a1->f0x1160_8 = 0;
    sub_144f1fb10(((char *)((void *)a1)) + 4576);
    sub_144f1fb10(((char *)((void *)a1)) + 4592);
    a1->f0x1200_8 = 0;
    a1->f0x1204_64 = 0xffffffff;
    a1->f0x128c_32 = 0;
    a1->f0xf30_8 = 0;
    a1->f0xfb0_8 = 0;
    sub_144f1fb10(((char *)((void *)a1)) + 4144);
    sub_144f1fb10(((char *)((void *)a1)) + 4160);
    a1->f0x1050_8 = 0;
    a1->f0x1054_64 = 0xffffffff;
    a1->f0x10dc_32 = 0;
    a1->f0xd80_8 = 0;
    a1->f0xe00_8 = 0;
    sub_144f1fb10(((char *)((void *)a1)) + 3712);
    sub_144f1fb10(((char *)((void *)a1)) + 3728);
    a1->f0xea0_8 = 0;
    a1->f0xea4_64 = 0xffffffff;
    a1->f0xf2c_32 = 0;
    a1->f0xbd0_8 = 0;
    a1->f0xc50_8 = 0;
    sub_144f1fb10(((char *)((void *)a1)) + 3280);
    sub_144f1fb10(((char *)((void *)a1)) + 3296);
    a1->f0xcf0_8 = 0;
    a1->f0xcf4_64 = 0xffffffff;
    a1->f0xd7c_32 = 0;
    a1->f0xa20_8 = 0;
    a1->f0xaa0_8 = 0;
    sub_144f1fb10(((char *)((void *)a1)) + 2848);
    sub_144f1fb10(((char *)((void *)a1)) + 2864);
    a1->f0xb40_8 = 0;
    a1->f0xb44_64 = 0xffffffff;
    a1->f0xbcc_32 = 0;
    a1->f0x870_8 = 0;
    a1->f0x8f0_8 = 0;
    sub_144f1fb10(((char *)((void *)a1)) + 2416);
    sub_144f1fb10(((char *)((void *)a1)) + 2432);
    a1->f0x990_8 = 0;
    a1->f0x994_64 = 0xffffffff;
    a1->f0xa1c_32 = 0;
    a1->f0x6c0_8 = 0;
    a1->f0x740_8 = 0;
    sub_144f1fb10(((char *)((void *)a1)) + 1984);
    sub_144f1fb10(((char *)((void *)a1)) + 2000);
    a1->f0x7e0_8 = 0;
    a1->f0x7e4_64 = 0xffffffff;
    a1->f0x86c_32 = 0;
    a1->f0x510_8 = 0;
    a1->f0x590_8 = 0;
    sub_144f1fb10(((char *)((void *)a1)) + 1552);
    sub_144f1fb10(((char *)((void *)a1)) + 1568);
    a1->f0x630_8 = 0;
    a1->f0x634_64 = 0xffffffff;
    a1->f0x6bc_32 = 0;
    a1->f0x360_8 = 0;
    a1->f0x3e0_8 = 0;
    sub_144f1fb10(((char *)((void *)a1)) + 1120);
    sub_144f1fb10(((char *)((void *)a1)) + 1136);
    a1->f0x480_8 = 0;
    a1->f0x484_64 = 0xffffffff;
    a1->f0x50c_32 = 0;
    a1->f0x1b0_8 = 0;
    a1->f0x230_8 = 0;
    sub_144f1fb10(((char *)((void *)a1)) + 688);
    sub_144f1fb10(((char *)((void *)a1)) + 704);
    a1->f0x2d0_8 = 0;
    a1->f0x2d4_64 = 0xffffffff;
    a1->f0x35c_32 = 0;
    a1->f0x0_8 = 0;
    a1->f0x80_8 = 0;
    sub_144f1fb10(((char *)((void *)a1)) + 256);
    sub_144f1fb10(((char *)((void *)a1)) + 272);
    a1->f0x120_8 = 0;
    a1->f0x124_64 = 0xffffffff;
    a1->f0x1ac_32 = 0;
    return;
}

void sub_14324e780(struct s_14324e780_0 *a1)
{
    if (a1->f0x38_8 != 1) {
        return;
    }
    a1->f0x38_16 = 0;
    sub_1441cda10(((struct s_14000c2f0_35 *)(a1))); return;
}

void sub_14324e7a0(struct class_1463dc7f0 *a1)
{
    uint8_t v1;
    uint64_t v2, v5, v6;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;

    v1 = a1->f0x39_8;
    v2 = sub_145268610();
    if (v1 != 1) {
        v3 = (struct s_1457d1ec0_0 *)&g_146adadc8;
        v4 = 1;
        v5 = 1035;
        v6 = 0x15aabb3c;
    } else {
        if ((uint32_t)v2 <= 3) {
            if ((uint8_t)sub_145c8ed90() != 0) {
                sub_1441cdc10(a1, (uint32_t)v2);
                a1->f0x39_8 = 0;
                return;
            }
        }
        v3 = (struct s_1457d1ec0_0 *)&g_146adadc8;
        v4 = 5;
        v5 = 1039;
        v6 = 0x95dc55bb;
    }
    sub_1457d1ec0(v3, v4, v5, v6);
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadc8)), 4, 1050, 0xf0e315ff);
    sub_1441cda90(a1);
    a1->f0x39_8 = 0;
    return;
}

int32_t class_1463dc7f0::vf2()
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2;

    v1 = (this->f0x39_8 == 0) & this->f0x38_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (v1 == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146adadc8)), 1, 1016, 0xf6b92cc4);
        v2 = v2;
    } else {
        this->f0x39_8 = 1;
    }
    return v2;
}

struct class_1463dc7f0 *class_1463dc7f0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463dc7f0_vtbl *)((void *)&g_1463dc7f0));
    sub_14324e780(this);
    ((struct class_1465b5208 *)((struct class_1465b5208 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1463dc0d8 *class_1463dc0d8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t class_1463dc0d8::dtor()
{
    struct class_1463dc0d8 *self = this;
    self->vt = ((struct class_1463dc0d8_vtbl *)((void *)&g_1463dc0d8));
    if (self->f0x6648_8 == 1) {
        sub_14324e950(self);
    }
    self->f0x6600_64 = (uint64_t)&g_1463dc7f0;
    sub_14324e780(((struct class_1463dc7f0 *)(((char *)((void *)self)) + 0x6600)));
    ((struct class_1465b5208 *)((struct class_1465b5208 *)&self->f0x6600_64))->dtor();
    return ((struct class_1463dc0b0 *)((struct class_1463dc0b0 *)((uint64_t)self + 8)))->dtor();
}

void sub_14324e950(struct s_14324e950_0 *a1)
{
    ((struct class_1463dc0b0 *)((struct class_1463dc0b0 *)((uint64_t)a1 + 8)))->vf2();
    sub_14324e780(((struct class_1463dc7f0 *)(((char *)((void *)a1)) + 0x6600)));
    *(uint128_u *)&g_148018428 = 0;
    a1->f0x6648_8 = 0;
    return;
}
