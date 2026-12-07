#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/ModeSw.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/control_141611980.h"
#include "americas/src/sub_story/game/control/control_1417f3bf0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c41b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

struct class_14672cd70 *class_14672cd70::ctor(struct class_1467288e0 *a2)
{
    v256_t v1, v2, v3, v4;

    ((struct class_14663e7d0 *)((struct class_14663e7d0 *)this))->ctor(((struct class_146727db0 *)(a2)));
    v1 = *(v256_t *)&g_146185b00;
    this->vt = ((struct class_14672cd70_vtbl *)((void *)&g_14672cd70));
    *(v256_u *)(((char *)((void *)this)) + 80) = v1;
    v2 = *(v256_t *)&g_146185b20;
    this->f0x70_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 120) = v2;
    *(v256_u *)(((char *)((void *)this)) + 152) = *(v256_t *)&g_146185b40;
    *(v256_u *)(((char *)((void *)this)) + 184) = *(v256_t *)&g_146185b60;
    *(v256_u *)(((char *)((void *)this)) + 216) = *(v256_t *)&g_146185b80;
    this->f0xf8_64 = 0x4b0000004a;
    this->f0x100_64 = (uint64_t)"Begin";
    this->f0x108_64 = (uint64_t)"Break";
    v3 = *(v256_t *)&g_146185ba0;
    this->f0x110_64 = (uint64_t)"ClrDsp";
    this->f0x118_64 = (uint64_t)"ClrLn";
    this->f0x120_64 = (uint64_t)"Delete";
    this->f0x128_64 = (uint64_t)"DelChr";
    this->f0x130_64 = (uint64_t)"DelLn";
    this->f0x138_64 = (uint64_t)"Down";
    this->f0x140_64 = (uint64_t)"End";
    this->f0x148_64 = (uint64_t)"Exec";
    this->f0x150_64 = (uint64_t)"F1";
    this->f0x158_64 = (uint64_t)"F10";
    this->f0x160_64 = (uint64_t)"F11";
    this->f0x168_64 = (uint64_t)"F12";
    this->f0x170_64 = (uint64_t)"F13";
    this->f0x178_64 = (uint64_t)"F14";
    this->f0x180_64 = (uint64_t)"F15";
    this->f0x188_64 = (uint64_t)"F16";
    this->f0x190_64 = (uint64_t)"F17";
    this->f0x198_64 = (uint64_t)"F18";
    this->f0x1a0_64 = (uint64_t)"F19";
    this->f0x1a8_64 = (uint64_t)"F2";
    this->f0x1b0_64 = (uint64_t)"F20";
    this->f0x1b8_64 = (uint64_t)"F21";
    this->f0x1c0_64 = (uint64_t)"F22";
    this->f0x1c8_64 = (uint64_t)"F23";
    this->f0x1d0_64 = (uint64_t)"F24";
    this->f0x1d8_64 = (uint64_t)"F25";
    this->f0x1e0_64 = (uint64_t)"F26";
    this->f0x1e8_64 = (uint64_t)"F27";
    this->f0x1f0_64 = (uint64_t)"F28";
    this->f0x1f8_64 = (uint64_t)"F29";
    this->f0x200_64 = (uint64_t)"F3";
    this->f0x208_64 = (uint64_t)"F30";
    this->f0x210_64 = (uint64_t)"F31";
    this->f0x218_64 = (uint64_t)"F32";
    this->f0x220_64 = (uint64_t)"F33";
    this->f0x228_64 = (uint64_t)"F34";
    this->f0x230_64 = (uint64_t)"F35";
    this->f0x238_64 = (uint64_t)"F4";
    this->f0x240_64 = (uint64_t)"F5";
    this->f0x248_64 = (uint64_t)"F6";
    this->f0x250_64 = (uint64_t)"F7";
    this->f0x258_64 = (uint64_t)"F8";
    this->f0x260_64 = (uint64_t)"F9";
    this->f0x268_64 = (uint64_t)"Find";
    this->f0x270_64 = (uint64_t)"Help";
    this->f0x278_64 = (uint64_t)"Home";
    this->f0x280_64 = (uint64_t)"Insert";
    this->f0x288_64 = (uint64_t)"InsChr";
    this->f0x290_64 = (uint64_t)"InsLn";
    this->f0x298_64 = (uint64_t)"Left";
    this->f0x2a0_64 = (uint64_t)"Menu";
    this->f0x2a8_64 = (uint64_t)"ModeSw";
    this->f0x2b0_64 = (uint64_t)"Next";
    this->f0x2b8_64 = (uint64_t)"PgDn";
    this->f0x2c0_64 = (uint64_t)"PgUp";
    this->f0x2c8_64 = (uint64_t)"Pause";
    this->f0x2d0_64 = (uint64_t)"Prev";
    this->f0x2d8_64 = (uint64_t)"Print";
    this->f0x2e0_64 = (uint64_t)"PrntScrn";
    this->f0x2e8_64 = (uint64_t)"Redo";
    this->f0x2f0_64 = (uint64_t)"Reset";
    this->f0x2f8_64 = (uint64_t)"Right";
    this->f0x300_64 = (uint64_t)"ScrlLck";
    this->f0x308_64 = (uint64_t)"Select";
    this->f0x310_64 = (uint64_t)"Stop";
    this->f0x318_64 = (uint64_t)"SysReq";
    this->f0x320_64 = (uint64_t)"Sys";
    this->f0x328_64 = (uint64_t)"Undo";
    this->f0x330_64 = (uint64_t)"Up";
    this->f0x338_64 = (uint64_t)"User";
    *(v256_u *)(((char *)((void *)this)) + 832) = v3;
    *(v256_u *)(((char *)((void *)this)) + 864) = *(v256_t *)&g_146185bc0;
    *(v256_u *)(((char *)((void *)this)) + 896) = *(v256_t *)&g_146185be0;
    *(v256_u *)(((char *)((void *)this)) + 928) = *(v256_t *)&g_146185c00;
    *(v256_u *)(((char *)((void *)this)) + 960) = *(v256_t *)&g_146185c20;
    *(v256_u *)(((char *)((void *)this)) + 992) = *(v256_t *)&g_146185c40;
    this->f0x400_64 = (uint64_t)&g_146778100;
    this->f0x408_64 = (uint64_t)&g_1467780e0;
    this->f0x410_64 = (uint64_t)&g_1467780c0;
    v4 = *(v256_t *)&g_146185c60;
    this->f0x418_64 = (uint64_t)&g_1467780c4;
    this->f0x420_64 = (uint64_t)&g_146778108;
    this->f0x428_64 = (uint64_t)&g_1467780b0;
    this->f0x430_64 = (uint64_t)&g_1467780b8;
    this->f0x438_64 = (uint64_t)&g_1467781df;
    this->f0x440_64 = (uint64_t)&g_1467780fc;
    this->f0x448_64 = (uint64_t)&g_1467781cf;
    this->f0x450_64 = (uint64_t)&g_1467781c3;
    this->f0x458_64 = (uint64_t)&g_14677818f;
    this->f0x460_64 = (uint64_t)&g_14677818b;
    this->f0x468_64 = (uint64_t)&g_146778187;
    this->f0x470_64 = (uint64_t)&g_146778183;
    this->f0x478_64 = (uint64_t)&g_14677817f;
    this->f0x480_64 = (uint64_t)&g_14677817b;
    this->f0x488_64 = (uint64_t)&g_146778177;
    this->f0x490_64 = (uint64_t)&g_146778173;
    this->f0x498_64 = (uint64_t)&g_14677816f;
    this->f0x4a0_64 = (uint64_t)&g_14677816b;
    this->f0x4a8_64 = (uint64_t)&g_1467781bb;
    this->f0x4b0_64 = (uint64_t)&g_146778167;
    this->f0x4b8_64 = (uint64_t)&g_146778163;
    this->f0x4c0_64 = (uint64_t)&g_14677815f;
    this->f0x4c8_64 = (uint64_t)&g_14677815b;
    this->f0x4d0_64 = (uint64_t)&g_146778157;
    this->f0x4d8_64 = (uint64_t)&g_146778153;
    this->f0x4e0_64 = (uint64_t)&g_14677814f;
    this->f0x4e8_64 = (uint64_t)&g_14677814b;
    this->f0x4f0_64 = (uint64_t)&g_146778147;
    this->f0x4f8_64 = (uint64_t)&g_146778143;
    this->f0x500_64 = (uint64_t)&g_1467781b3;
    this->f0x508_64 = (uint64_t)&g_14677813c;
    this->f0x510_64 = (uint64_t)&g_146778138;
    this->f0x518_64 = (uint64_t)&g_146778120;
    this->f0x520_64 = (uint64_t)&g_14677811c;
    this->f0x528_64 = (uint64_t)&g_146778118;
    this->f0x530_64 = (uint64_t)&g_146778110;
    this->f0x538_64 = (uint64_t)&g_1467781ab;
    this->f0x540_64 = (uint64_t)&g_1467781a3;
    this->f0x548_64 = (uint64_t)&g_14677819f;
    this->f0x550_64 = (uint64_t)&g_14677819b;
    this->f0x558_64 = (uint64_t)&g_146778197;
    this->f0x560_64 = (uint64_t)&g_146778193;
    this->f0x568_64 = (uint64_t)&g_1467781b7;
    this->f0x570_64 = (uint64_t)&g_1467781af;
    this->f0x578_64 = (uint64_t)&g_146778104;
    this->f0x580_64 = (uint64_t)&g_14677810c;
    this->f0x588_64 = (uint64_t)&g_1467780b4;
    this->f0x590_64 = (uint64_t)&g_1467780bc;
    this->f0x598_64 = (uint64_t)&g_1467781d3;
    this->f0x5a0_64 = (uint64_t)&g_1467780d4;
    this->f0x5a8_64 = (uint64_t)&g_1467781a7;
    this->f0x5b0_64 = (uint64_t)&g_1467781e3;
    this->f0x5b8_64 = (uint64_t)&g_1467780f4;
    this->f0x5c0_64 = (uint64_t)&g_1467780f8;
    this->f0x5c8_64 = (uint64_t)&g_1467780e8;
    this->f0x5d0_64 = (uint64_t)&g_1467780ac;
    this->f0x5d8_64 = (uint64_t)&g_1467780c8;
    this->f0x5e0_64 = (uint64_t)&g_1467780f0;
    this->f0x5e8_64 = (uint64_t)&g_1467781bf;
    this->f0x5f0_64 = (uint64_t)&g_1467780dc;
    this->f0x5f8_64 = (uint64_t)&g_1467781cb;
    this->f0x600_64 = (uint64_t)&g_1467780ec;
    this->f0x608_64 = (uint64_t)&g_1467781db;
    this->f0x610_64 = (uint64_t)&g_1467780d8;
    this->f0x618_64 = (uint64_t)&g_1467780e4;
    this->f0x620_64 = (uint64_t)&g_1467780cc;
    this->f0x628_64 = (uint64_t)&g_1467781c7;
    this->f0x630_64 = (uint64_t)&g_1467781e7;
    this->f0x638_64 = (uint64_t)&g_1467780d0;
    *(v256_u *)(((char *)((void *)this)) + 1600) = v4;
    this->f0x660_32 = 90;
    return this;
}

struct class_14672cd70 *class_14672cd70::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->vt = ((struct class_14672cd70_vtbl *)((void *)&g_14672cd70));
    sub_1417f3cb0(((char *)((void *)this)) + 112);
    ((struct class_14663e7d0 *)((struct class_14663e7d0 *)this))->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void sub_144d29230(void *a1, void *a2)
{
    uint8_t local_11;

    sub_1445c41c0(((char *)(a1)) + 9192, &local_11);
    *(uint8_t *)a2 = (local_11 >> 3) & 1;
    return;
}

void sub_144d29260(void *a1, void *a2)
{
    uint8_t local_11;

    sub_1445c41c0(((char *)(a1)) + 9192, &local_11);
    *(uint8_t *)a2 = (local_11 >> 4) & 1;
    return;
}

uint64_t sub_144d29290(uint64_t a1, uint64_t a2, struct s_144d29290_2 *a3, uint64_t a4)
{
    struct s_144d29290_32 *v1;
    struct s_144d29290_36 *v2;
    struct s_144d29290_37 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d29290_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d29230(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 152) + 768) + 16))), &local_18);
    v2 = (struct s_144d29290_36 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d29290_37 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) + 1;
    v3->f0x0_32 = v6;
    v3->f0x10_8 = v4;
    return v6;
}

uint64_t sub_144d29320(uint64_t a1, uint64_t a2, struct s_144d29320_2 *a3, uint64_t a4)
{
    struct s_144d29320_32 *v1;
    struct s_144d29320_36 *v2;
    struct s_144d29320_37 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d29320_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d29260(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 152) + 768) + 16))), &local_18);
    v2 = (struct s_144d29320_36 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d29320_37 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) + 1;
    v3->f0x0_32 = v6;
    v3->f0x10_8 = v4;
    return v6;
}

struct class_1467288e0 *class_1467288e0::ctor_29(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_1467342e8)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

void *sub_144d293e0(void *a1, struct s_144d293e0_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_1467282b0 *v3;
    struct class_14672cd70 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_29(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_1467282b0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_1467282b0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_1467342e8)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14672cd70 *)VCALL(v1, 10)(v1, 1640, 0);
    if (v4 != NULL) {
        ((struct class_14672cd70 *)(v4))->ctor(v2);
    }
    return a1;
}
