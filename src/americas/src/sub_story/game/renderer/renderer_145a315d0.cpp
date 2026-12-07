#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a315d0.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/physics/physics_140c02730.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2320.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/audio/audio_140d80cf0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02d90.h"
#include "americas/src/sub_story/game/script/script_141c9f780.h"
#include "americas/src/sub_story/game/audio/audio_141cd63e0.h"
#include "americas/src/sub_story/game/audio/audio_141cd6410.h"
#include "americas/src/sub_story/game/audio/audio_141cd6470.h"
#include "americas/src/sub_story/game/audio/audio_141cd64c0.h"
#include "americas/src/sub_story/game/audio/audio_141cd6500.h"
#include "americas/src/sub_story/game/audio/audio_141cd67a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83340.h"
#include "americas/src/sub_story/game/scene/scene_141dadc00.h"
#include "americas/src/sub_story/game/renderer/renderer_141dca0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142402b50.h"
#include "americas/src/sub_story/game/audio/audio_142425c90.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/scene/scene_145214010.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1453ceec0.h"
#include "americas/src/sub_story/game/scene/scene_14541f590.h"
#include "americas/src/sub_story/game/audio/audio_14547b440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546f50.h"
#include "americas/src/sub_story/game/peds/peds_1456f7320.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

int32_t class_146682ca0::vf2()
{
    int32_t v1, v2;

    this->f0xa4_8 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf13)(this);
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->vf2();
    *(uint64_u *)&g_149e70080 = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x106604c4, 69)));
    sub_145a32500(((struct s_14485b380_0 *)(((char *)((void *)this)) + 272)));
    sub_145a31ca0(((struct s_140c02760_0 *)(((char *)((void *)this)) + 7600)));
    sub_145a31790(((struct s_140932030_0 *)(((char *)((void *)this)) + 0x28e0)));
    this->f0x4fd8_64 = 0;
    this->f0x5028_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x4ed0) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x5014) = 0;
    sub_145a31770(this);
    this->f0x4ff0_32 = 0;
    this->f0x5010_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    this->f0x5024_32 = 0;
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e70088)), 0xf6f6a19d);
    sub_140e12db0(((struct s_1407ab840_0 *)(g_149e700d0)), 0x4af73080, 0.01f);
    sub_140e12db0(((struct s_1407ab840_0 *)(g_149e700c0)), 0xc6becce0, 0.01f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e700e0)), 0x9393de43, 200.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e700f0)), 0x8dd5bfe, 3600.0f);
    v1 = *(uint32_u *)(g_149e700c0 + ((uint64_t)*(uint8_t *)&g_149e700cc << 2));
    v2 = *(uint32_u *)(g_149e700d0 + ((uint64_t)*(uint8_t *)&g_149e700dc << 2));
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 0x4fb0)), v2, v1, 1);
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 0x4fc4)), v2, v1, 1);
    *(uint8_t *)&g_149e70100 = 0;
    return sub_141cd63e0(((struct class_1465fb480 *)(this)));
}

void sub_145a31770(struct class_146682ca0 *a1)
{
    *(uint128_u *)(((char *)((void *)a1)) + 0x4ffd) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x4ff4) = 0;
    return;
}

void sub_145a31790(struct s_145a31790_0 *a1)
{
    struct s_145a31790_32 *v1;
    int32_t v2, v3, v4, v5, v6, v8;
    void *v7;
    uint8_t local_68[16];

    a1->f0x0_64 = 0;
    a1->f0x25e0_64 = 0;
    a1->f0x25e5_64 = 0;
    *(uint128_t *)local_68 = 0;
    if ((uint8_t)sub_145171e80(((uint64_t)(sub_144ddb100(6))), 0xf86a44de, ((struct s_1412df150_1 *)(local_68))) != 0) {
        if ((uint32_t)sub_144dd3460(((void *)(*(uint64_u *)local_68)), ((struct s_144dd3390_0 *)(*(uint64_u *)&local_68[8]))) == 11) {
            v1 = (struct s_145a31790_32 *)sub_145a31b40(0xf86a44de);
            a1->f0x0_64 = (uint64_t)v1;
            if (v1 != NULL) {
                v1->f0x2b_8 = 1;
            }
        }
    }
    v2 = *(uint32_u *)(g_149e70778 + ((uint64_t)*(uint8_t *)&g_149e70784 << 2));
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 9520)), v2, 1);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 9536)), v2, 1);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 9552)), v2, 1);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 9568)), v2, 1);
    v3 = *(uint32_u *)(g_149e707a8 + ((uint64_t)*(uint8_t *)&g_149e707b4 << 2));
    sub_144edcae0(((char *)((void *)a1)) + 9368, v3);
    v4 = *(uint32_u *)(g_149e707b8 + ((uint64_t)*(uint8_t *)&g_149e707c4 << 2));
    sub_144edcae0(((char *)((void *)a1)) + 9384, v4);
    v5 = *(uint32_u *)(g_149e70788 + ((uint64_t)*(uint8_t *)&g_149e70794 << 2));
    sub_144edcae0(((char *)((void *)a1)) + 9208, v5);
    v6 = *(uint32_u *)(g_149e70798 + ((uint64_t)*(uint8_t *)&g_149e707a4 << 2));
    sub_144edcae0(((char *)((void *)a1)) + 9224, v6);
    sub_144edcae0(((char *)((void *)a1)) + 9408, v3);
    sub_144edcae0(((char *)((void *)a1)) + 9424, v4);
    sub_144edcae0(((char *)((void *)a1)) + 9248, v5);
    sub_144edcae0(((char *)((void *)a1)) + 9264, v6);
    sub_144edcae0(((char *)((void *)a1)) + 9448, v3);
    sub_144edcae0(((char *)((void *)a1)) + 9464, v4);
    sub_144edcae0(((char *)((void *)a1)) + 9288, v5);
    sub_144edcae0(((char *)((void *)a1)) + 9304, v6);
    sub_144edcae0(((char *)((void *)a1)) + 9488, v3);
    sub_144edcae0(((char *)((void *)a1)) + 9504, v4);
    sub_144edcae0(((char *)((void *)a1)) + 9328, v5);
    sub_144edcae0(((char *)((void *)a1)) + 9344, v6);
    v7 = ((char *)((void *)a1)) + 8224;
    sub_140934540(((struct s_140934540_0 *)(((char *)((void *)a1)) + 5664)));
    sub_140934540(((struct s_140934540_0 *)(((char *)((void *)a1)) + 5984)));
    sub_140934540(((struct s_140934540_0 *)(((char *)((void *)a1)) + 6304)));
    sub_140934540(((struct s_140934540_0 *)(((char *)((void *)a1)) + 6624)));
    sub_141cd6410(((struct s_141cd6410_0 *)(v7)));
    sub_141cd6410(((struct s_141cd6410_0 *)(((char *)((void *)a1)) + 8304)));
    sub_141cd6410(((struct s_141cd6410_0 *)(((char *)((void *)a1)) + 8384)));
    sub_141cd6410(((struct s_141cd6410_0 *)(((char *)((void *)a1)) + 8464)));
    sub_140934540(((struct s_140934540_0 *)(((char *)((void *)a1)) + 6944)));
    sub_140934540(((struct s_140934540_0 *)(((char *)((void *)a1)) + 7264)));
    sub_140934540(((struct s_140934540_0 *)(((char *)((void *)a1)) + 7584)));
    sub_140934540(((struct s_140934540_0 *)(((char *)((void *)a1)) + 7904)));
    sub_141cd6410(((struct s_141cd6410_0 *)(((char *)((void *)a1)) + 8544)));
    sub_141cd6410(((struct s_141cd6410_0 *)(((char *)((void *)a1)) + 8624)));
    sub_141cd6410(((struct s_141cd6410_0 *)(((char *)((void *)a1)) + 8704)));
    sub_141cd6410(((struct s_141cd6410_0 *)(((char *)((void *)a1)) + 8784)));
    a1->f0x2360_32 = 0;
    v8 = *(uint32_u *)(g_149e70778 + ((uint64_t)*(uint8_t *)&g_149e70784 << 2));
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 9584)), v8, 1);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 9600)), v8, 1);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 9616)), v8, 1);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 9632)), v8, 1);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 9648)), 1.0f, 0);
    sub_145a31b30(((struct s_140932e30_0 *)(((char *)((void *)a1)) + 9664))); return;
}

void sub_145a31b30(struct s_145a31b30_0 *a1)
{
    sub_1453758b0(((struct s_140d5b1e0_0 *)(a1)), a1->f0x18_32, 0); return;
}

uint64_t sub_145a31b40(uint32_t a1)
{
    struct s_145a31b80_0 *v1;

    v1 = (struct s_145a31b80_0 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(6))), a1, 11);
    if (v1 == NULL) {
        return 0;
    }
    return sub_145a31b80(v1, a1);
}

uint64_t sub_145a31b80(struct s_145a31b80_0 *a1, uint32_t a2)
{
    struct s_145a31b80_32 *v1;
    struct s_145a31c20_0 *v2;
    uint64_t v3;
    uint32_t v4;

    if (sub_1453ceec0(a1->f0x5_32) == 0) {
        return 0;
    }
    v1 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_147599db8));
    if (v1->f0x20_64 != 0) {
        v2 = (struct s_145a31c20_0 *)sub_1401377e0(v1, 48);
        sub_145a31c20(v2, a1, a2);
        if (*(uint32_u *)&g_147599d74 == 0) {
            return (uint64_t)v2;
        }
        v3 = sub_144e66270(a1->f0x5_32);
        v4 = (uint32_t)sub_141c02d90((uint32_t)v3);
        if (v4 == -1) {
            return (uint64_t)v2;
        }
        sub_145a31c50(((struct s_140a4e3c0_0 *)(((v4 & 0xf) << 5) + ((uint64_t)(v4 >> 4) * 528 + *(uint64_u *)&g_147599d78) + 24)), v2);
        return (uint64_t)v2;
    }
    return 0;
}

void sub_145a31c20(struct s_145a31c20_0 *a1, void *a2, uint32_t a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x18_32 = *(uint32_u *)&g_14aa31a7c;
    a1->f0x1c_64 = 0;
    a1->f0x24_32 = a3;
    a1->f0x28_32 = 256;
    a1->f0x2c_8 = 0;
    return;
}

void sub_145a31c50(struct s_145a31c50_0 *a1, void *a2)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x10_16;
    if (v1 != a1->f0x12_16) {
        v2 = v1;
    } else {
        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 8)), (uint64_t)v1 + 16, v1);
        v2 = a1->f0x10_16;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x10_16 = v2 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v2 << 3)) = a2;
    return;
}

void sub_145a31ca0(struct s_145a31ca0_0 *a1)
{
    a1->f0x0_64 = 0xffffffff;
    a1->f0x8_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x20_64 = 0xffffffff;
    a1->f0x28_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    a1->f0x40_64 = 0xffffffff;
    a1->f0x48_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    a1->f0x60_64 = 0xffffffff;
    a1->f0x68_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = 0;
    a1->f0x80_64 = 0xffffffff;
    a1->f0x88_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = 0;
    a1->f0xa0_64 = 0xffffffff;
    a1->f0xa8_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = 0;
    a1->f0xc0_32 = 0xffffffff;
    a1->f0xc8_32 = 0;
    a1->f0xc4_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = 0;
    a1->f0xe8_32 = 0;
    a1->f0xe0_64 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)a1)) + 240) = 0;
    a1->f0x100_32 = 0xffffffff;
    a1->f0x104_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 272) = 0;
    a1->f0x120_32 = 0xffffffff;
    a1->f0x124_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 304) = 0;
    a1->f0x140_64 = 0xffffffff;
    a1->f0x148_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 336) = 0;
    a1->f0x160_64 = 0xffffffff;
    a1->f0x168_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 368) = 0;
    a1->f0x180_32 = 0xffffffff;
    a1->f0x188_32 = 0;
    a1->f0x184_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 400) = 0;
    a1->f0x1a0_32 = 0xffffffff;
    a1->f0x1a8_32 = 0;
    a1->f0x1a4_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 432) = 0;
    a1->f0x1c0_32 = 0xffffffff;
    a1->f0x1c8_32 = 0;
    a1->f0x1c4_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 464) = 0;
    a1->f0x1e0_32 = 0xffffffff;
    a1->f0x1e8_32 = 0;
    a1->f0x1e4_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 496) = 0;
    a1->f0x200_32 = 0xffffffff;
    a1->f0x208_32 = 0;
    a1->f0x204_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 528) = 0;
    a1->f0x220_32 = 0xffffffff;
    a1->f0x228_32 = 0;
    a1->f0x224_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 560) = 0;
    a1->f0x240_32 = 0xffffffff;
    a1->f0x248_32 = 0;
    a1->f0x244_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 592) = 0;
    a1->f0x260_32 = 0xffffffff;
    a1->f0x268_32 = 0;
    a1->f0x264_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 656) = 0;
    a1->f0x280_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 624) = 0;
    sub_141cd64c0(((struct s_140223f00_32 *)(((char *)((void *)a1)) + 1696)));
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 1732)), 0.25f, 0);
    a1->f0x6c8_32 = 0xc2c80000;
    a1->f0x2a0_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 688) = 0;
    sub_141cd64c0(((struct s_140223f00_32 *)(((char *)((void *)a1)) + 1760)));
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 1796)), 0.25f, 0);
    a1->f0x708_32 = 0xc2c80000;
    a1->f0x2c0_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 720) = 0;
    sub_141cd64c0(((struct s_140223f00_32 *)(((char *)((void *)a1)) + 1824)));
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 1860)), 0.25f, 0);
    a1->f0x748_32 = 0xc2c80000;
    a1->f0x2e0_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 752) = 0;
    sub_141cd64c0(((struct s_140223f00_32 *)(((char *)((void *)a1)) + 1888)));
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 1924)), 0.25f, 0);
    a1->f0x788_32 = 0xc2c80000;
    a1->f0x300_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 784) = 0;
    sub_141cd64c0(((struct s_140223f00_32 *)(((char *)((void *)a1)) + 1952)));
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 1988)), 0.25f, 0);
    a1->f0x7c8_32 = 0xc2c80000;
    a1->f0x320_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 816) = 0;
    sub_141cd64c0(((struct s_140223f00_32 *)(((char *)((void *)a1)) + 2016)));
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 2052)), 0.25f, 0);
    a1->f0x808_32 = 0xc2c80000;
    a1->f0x340_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 848) = 0;
    sub_141cd64c0(((struct s_140223f00_32 *)(((char *)((void *)a1)) + 2080)));
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 2116)), 0.25f, 0);
    a1->f0x848_32 = 0xc2c80000;
    a1->f0x360_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 880) = 0;
    sub_141cd64c0(((struct s_140223f00_32 *)(((char *)((void *)a1)) + 2144)));
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 2180)), 0.25f, 0);
    a1->f0x888_32 = 0xc2c80000;
    a1->f0x380_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 912) = 0;
    sub_141cd64c0(((struct s_140223f00_32 *)(((char *)((void *)a1)) + 2208)));
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 2244)), 0.25f, 0);
    a1->f0x8c8_32 = 0xc2c80000;
    a1->f0x3a0_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 944) = 0;
    sub_141cd64c0(((struct s_140223f00_32 *)(((char *)((void *)a1)) + 2272)));
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 2308)), 0.25f, 0);
    a1->f0x908_32 = 0xc2c80000;
    a1->f0x3c0_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 976) = 0;
    sub_141cd64c0(((struct s_140223f00_32 *)(((char *)((void *)a1)) + 2336)));
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 2372)), 0.25f, 0);
    a1->f0x948_32 = 0xc2c80000;
    a1->f0x3e0_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1008) = 0;
    sub_141cd64c0(((struct s_140223f00_32 *)(((char *)((void *)a1)) + 2400)));
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 2436)), 0.25f, 0);
    a1->f0x988_32 = 0xc2c80000;
    sub_141cd6470(((char *)((void *)a1)) + 1024);
    sub_141cd6470(((char *)((void *)a1)) + 1072);
    sub_141cd6470(((char *)((void *)a1)) + 1120);
    sub_141cd6470(((char *)((void *)a1)) + 1168);
    sub_141cd6470(((char *)((void *)a1)) + 1216);
    sub_141cd6470(((char *)((void *)a1)) + 1264);
    sub_141cd6470(((char *)((void *)a1)) + 1312);
    sub_141cd6470(((char *)((void *)a1)) + 1360);
    sub_141cd6470(((char *)((void *)a1)) + 1408);
    sub_141cd6470(((char *)((void *)a1)) + 1456);
    sub_141cd6470(((char *)((void *)a1)) + 1504);
    sub_141cd6470(((char *)((void *)a1)) + 1552);
    sub_141cd6470(((char *)((void *)a1)) + 1600);
    sub_141cd6470(((char *)((void *)a1)) + 1648);
    a1->f0x9a8_16 = 0;
    a1->f0xb18_32 = 0xffffffff;
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 2844)), 3.0f, 0);
    a1->f0xb20_32 = 0xc2c80000;
    sub_145a32200(a1); return;
}

void sub_145a32200(struct s_145a32200_0 *a1)
{
    struct s_145a32200_32 *v1;
    uint64_t v2, v3;

    a1->f0x9a0_64 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0xd928511, 190)));
    v1 = (struct s_145a32200_32 *)sub_145420820(*(uint32_u *)&g_14ab461cc);
    if (v1 != NULL) {
        v2 = sub_1456f7320(v1->f0x3c_32);
        if (v2 != 0) {
            a1->f0x9a0_64 = v2;
        }
    }
    v3 = sub_140c028f0();
    if (v3 != 0) {
        a1->f0x9a0_64 = v3;
        a1->f0x9a8_8 = 1;
    } else if (a1->f0x9a0_64 == 0) {
        return;
    }
    sub_145a32290(a1); return;
}

void sub_145a32290(struct s_145a32290_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = sub_144e66270(*(uint32_u *)(a1->f0x9a0_64 + 16));
    v2 = ((char *)((void *)a1)) + 2480;
    if (__builtin_expect(!!((uint32_t)v1 == 0), 0)) {
        sub_14485c1e0(((struct s_140004c80_0 *)(v2)), *(uint8_t *)&g_149e70044 == 0 ? (uint32_t)0 : 0x41f52c6c);
    } else {
        sub_145a323d0(((struct s_140004c80_0 *)(v2)), *(uint32_u *)(a1->f0x9a0_64 + 16));
    }
    if ((uint32_t)sub_144e66270(*(uint32_u *)(a1->f0x9a0_64 + 8)) == 0) {
        return;
    }
    local_1c = 0;
    sub_145a32390(&local_20, *(uint64_u *)(a1->f0x9a0_64 + 8), &local_1c);
    v3 = local_20;
    a1->f0xb18_32 = v3;
    if (__builtin_expect(!!(local_1c != 0), 0)) {
        if ((uint8_t)sub_140cb2320(((struct s_140057c80_38 *)(*(uint64_u *)&g_149e70008)), *(uint16_u *)&g_149e70010, v3) == 0) {
            sub_144e665b0(((struct s_140c66920_0 *)(&g_149e70000)), v3, 0xb677829f, 0, 0);
        }
    } else {
        sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 2816)), *(uint64_u *)(a1->f0x9a0_64 + 8));
    }
    return;
}

int32_t sub_145a32390(void *a1, uint64_t a2, void *a3)
{
    uint64_t local_20;

    sub_145213fe0((uint8_t)a2, a2 >> 32, ((struct s_140196350_32 *)(&local_20)));
    return sub_145a32420(a1, local_20, a3);
}

void sub_145a323d0(struct s_144f86e10_0 *a1, uint64_t a2)
{
    uint8_t local_20[20];

    *(uint64_u *)local_20 = 0;
    *(uint64_u *)&local_20[8] = 0xffffffff00000000;
    *(uint32_u *)&local_20[16] = 0;
    if ((uint8_t)sub_140b4ce50(((struct s_140b4ce50_0 *)(local_20)), a2 | 0xffffffff00000000) != 0) {
        sub_141cd6500(a1, local_20);
    }
    return;
}

int32_t sub_145a32420(void *a1, uint64_t a2, void *a3)
{
    struct s_1451fcdb0_0 *v1;
    uint64_t v2;
    uint32_t v3, v4, v5, v6;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[16];

    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[12] = 0xffffffff;
    sub_145214010(((struct s_1400076c0_32 *)(local_58)), a2);
    sub_144e65ca0(a1, 0xffffffff);
    v1 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_58));
    v2 = sub_1451fcdb0(v1);
    if ((uint32_t)v2 == 0) {
        return v2;
    }
    v3 = *(uint32_u *)&local_58[12];
    v4 = 0;
    do {
        local_68 = 0;
        sub_145213f90(((struct s_140196350_32 *)(&local_60)), v1, v3, v4);
        sub_14068bfd0(&local_64, local_60, &local_68, 0, 0, 1);
        *(uint32_u *)a3 = *(uint32_u *)a3 + local_68;
        v5 = local_64;
        if (__builtin_expect(!!(v5 < 0xfffffffe), 0)) {
            *(uint32_u *)a1 = v5;
        }
        v6 = v4 + 1;
        v2 = sub_1451fcdb0(v1);
        v4 = v6;
    } while (v4 < (uint32_t)v2);
    return v2;
}

void sub_145a32500(struct s_145a32500_0 *a1)
{
    void *v1, *v2, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17;
    uint64_t v3, v4, v5, v6, v7, v8, v9;
    uint64_t local_78;
    uint64_t local_70;

    v1 = ((char *)((void *)a1)) + 4360;
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 4408)), 0x5f243581);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 4384)), 0x352196fd);
    sub_14132ad80(((struct s_14132ad80_0 *)(v1)), 0xe315015a);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 4432)), 0x39d2dfa2);
    v2 = ((char *)((void *)a1)) + 2664;
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 2736)), 0x22be668b);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 2688)), 0xc9072989);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 2712)), 0x92675209);
    sub_14132ad80(((struct s_14132ad80_0 *)(v2)), 0x60800700);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 2760)), 0xf455b7c0);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 2784)), 0xc77813d);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 2808)), 0x4e004750);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 2832)), 0x87f9b8d7);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 2856)), 0x2697b064);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 2880)), 0x349b52e0);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 2904)), 0xd0cd9e6f);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 2928)), 0xb31eec25);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 2952)), 0x63fa8ea9);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 2976)), 0xf9bac96d);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 3000)), 0xacc90779);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 3024)), 0xc3b8a47d);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 3576)), 0x535083af);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 3408)), 0xf173a5d9);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 3384)), 0x94a8edfd);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 3432)), 0xd0de34e6);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 3264)), 0x8218c291);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 3288)), 0xe662e562);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 3312)), 0xc6447ea4);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 3360)), 0x3b624fe8);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 3336)), 0x3b624fe8);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 5312)), 0x1f87d4ef);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 5336)), 0xd4af9caa);
    sub_145a32b00(((struct s_141c9f780_0 *)(((char *)((void *)a1)) + 5360)));
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 7128)), 0x7cbc8eb4);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + 7120)), 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 7152)), 0.001f, 1);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 7168)), 0.0001f, 1);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 7184)), 0.0001f, 1);
    a1->f0x1c90_16 = 0;
    a1->f0x1c92_8 = 0;
    a1->f0x1188_32 = 4;
    a1->f0x149c_32 = 4;
    v3 = 3848;
    v4 = 2342;
    v5 = 0;
    v6 = 3864;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    do {
        local_78 = v3;
        local_70 = v4;
        v10 = ((char *)((void *)a1)) + v5;
        v11 = ((char *)(v10)) + 3976;
        sub_141cd67a0(((struct s_1401d94c0_38 *)(((char *)((void *)a1)) + v3)));
        sub_1453758b0(((struct s_140d5b1e0_0 *)(v11)), 0.001f, 1);
        sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)(v10)) + 3992)), 0.0001f, 1);
        sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)(v10)) + 4008)), 0.0001f, 1);
        sub_141cd67a0(((struct s_1401d94c0_38 *)(((char *)((void *)a1)) + v6)));
        sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)(v10)) + 4024)), 0.001f, 1);
        sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)(v10)) + 4040)), 0.0001f, 1);
        sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)(v10)) + 4056)), 0.0001f, 1);
        v12 = ((char *)((void *)a1)) + v7;
        v13 = ((char *)(v12)) + 3048;
        v14 = ((char *)((void *)a1)) + v8;
        v15 = ((char *)(v14)) + 2088;
        sub_141cd67a0(((struct s_1401d94c0_38 *)(((char *)(v12)) + 1896)));
        sub_141cd67a0(((struct s_1401d94c0_38 *)(v13)));
        sub_1453758b0(((struct s_140d5b1e0_0 *)(v15)), 0.001f, 1);
        sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)(v14)) + 2104)), 0.0001f, 1);
        sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)(v14)) + 2120)), 0.0001f, 1);
        sub_141cd67a0(((struct s_1401d94c0_38 *)(((char *)(v12)) + 1912)));
        sub_141cd67a0(((struct s_1401d94c0_38 *)(((char *)(v12)) + 3064)));
        sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)(v14)) + 2136)), 0.001f, 1);
        sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)(v14)) + 2152)), 0.0001f, 1);
        sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)(v14)) + 2168)), 0.0001f, 1);
        sub_141cd67a0(((struct s_1401d94c0_38 *)(((char *)(v12)) + 1928)));
        sub_141cd67a0(((struct s_1401d94c0_38 *)(((char *)(v12)) + 3080)));
        sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)(v14)) + 2184)), 0.001f, 1);
        sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)(v14)) + 2200)), 0.0001f, 1);
        sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)(v14)) + 2216)), 0.0001f, 1);
        v16 = ((char *)((void *)a1)) + (v9 << 2);
        *(uint32_u *)(((char *)(v16)) + 1864) = 0;
        *(uint32_u *)(((char *)(v16)) + 1848) = 0;
        *(uint32_u *)(((char *)(v16)) + 1800) = 0;
        *(uint32_u *)(((char *)(v16)) + 1816) = 0;
        *(uint32_u *)(((char *)(v16)) + 1832) = 0;
        *(uint32_u *)(((char *)(v16)) + 5280) = 0;
        *(uint32_u *)(((char *)(v16)) + 5296) = 0;
        v17 = ((char *)((void *)a1)) + (v9 << 3);
        *(uint32_u *)(((char *)(v17)) + 4456) = 0;
        *(uint32_u *)(((char *)(v17)) + 4460) = v9;
        sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)(v12)) + 3656)), 0.001f, 1);
        sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)(v12)) + 3672)), 0.0001f, 1);
        sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)(v12)) + 3688)), 0.0001f, 1);
        *(uint32_u *)(((char *)((void *)a1)) + (v4 << 1)) = 16;
        v3 = v3 + 32;
        v4 = v4 + 98;
        v5 = v5 + 96;
        v6 = v6 + 32;
        v7 = v7 + 48;
        v8 = v8 + 144;
        v9 = v9 + 1;
    } while (v7 != 192);
    a1->f0x1c28_32 = 0;
    a1->f0x1c34_32 = 0;
    a1->f0x1c20_64 = 0x3dcccccd00000000;
    a1->f0x1c3c_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 7236) = 0;
    a1->f0x1c54_64 = 0x412000003f800000;
    a1->f0x1c5c_32 = 0;
    sub_140e12db0(((struct s_1407ab840_0 *)(((char *)((void *)a1)) + 7264)), 0xd4f2055, -20.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(((char *)((void *)a1)) + 7280)), 0xfb59ac5e, 0.2f);
    sub_140e12db0(((struct s_1407ab840_0 *)(((char *)((void *)a1)) + 7296)), 0x6cbceae1, 0.2f);
    a1->f0x1c38_32 = 0;
    return;
}

void sub_145a32b00(struct s_145a32b00_0 *a1)
{
    struct s_145a32b00_32 *v1, *v5, *v9, *v13, *v17, *v21, *v25, *v29, *v33, *v37, *v41, *v45, *v49, *v53,
        *v57, *v61, *v65, *v69, *v73, *v77, *v81, *v85, *v89, *v93, *v97, *v101, *v105, *v109, *v113,
        *v117, *v121;
    void *v2, *v6, *v10, *v14, *v18, *v22, *v26, *v30, *v34, *v38, *v42, *v46, *v50, *v54, *v58, *v62,
        *v66, *v70, *v74, *v78, *v82, *v86, *v90, *v94, *v98, *v102, *v106, *v110, *v114, *v118, *v122;
    uint32_t v3, v7, v8, v11, v15, v16, v19, v23, v24, v27, v31, v32, v35, v39, v40, v43, v47, v48, v51,
        v55, v56, v59, v63, v64, v67, v71, v72, v75, v79, v80, v83, v87, v88, v91, v95, v96, v99, v103,
        v104, v107, v111, v112, v115, v119, v120, v123;
    uint64_t v4, v12, v20, v28, v36, v44, v52, v60, v68, v76, v84, v92, v100, v108, v116, v124;

    if ((uint8_t)sub_141c9f780(a1, 0x625a17ae) == 0) {
        return;
    }
    v1 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v2 = ((char *)((void *)a1)) + 24;
    v3 = (uint32_t)sub_145546f50(v1, 0xefd11229);
    if (__builtin_expect(!!((int32_t)v3 < 0 || v1 == NULL || v1->f0x8_32 <= v3), 0)) {
        v4 = 0xffffffff;
    } else {
        v4 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v3 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v2)), v4);
    v5 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v6 = ((char *)((void *)a1)) + 80;
    v7 = (uint32_t)sub_145546f50(v5, 0xd86ca4e1);
    if ((int32_t)v7 < 0 || v5 == NULL || v5->f0x8_32 <= v7) {
        v8 = 0xffffffff;
    } else {
        v8 = *(uint32_u *)(((char *)((void *)v5)) + ((uint64_t)v7 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v6)), v8);
    v9 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v10 = ((char *)((void *)a1)) + 136;
    v11 = (uint32_t)sub_145546f50(v9, 0x112fe14f);
    if (__builtin_expect(!!((int32_t)v11 < 0 || v9 == NULL || v9->f0x8_32 <= v11), 0)) {
        v12 = 0xffffffff;
    } else {
        v12 = *(uint32_u *)(((char *)((void *)v9)) + ((uint64_t)v11 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v10)), v12);
    v13 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v14 = ((char *)((void *)a1)) + 192;
    v15 = (uint32_t)sub_145546f50(v13, 0xd03642ca);
    if ((int32_t)v15 < 0 || v13 == NULL || v13->f0x8_32 <= v15) {
        v16 = 0xffffffff;
    } else {
        v16 = *(uint32_u *)(((char *)((void *)v13)) + ((uint64_t)v15 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v14)), v16);
    v17 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v18 = ((char *)((void *)a1)) + 248;
    v19 = (uint32_t)sub_145546f50(v17, 0x57e9c9e4);
    if (__builtin_expect(!!((int32_t)v19 < 0 || v17 == NULL || v17->f0x8_32 <= v19), 0)) {
        v20 = 0xffffffff;
    } else {
        v20 = *(uint32_u *)(((char *)((void *)v17)) + ((uint64_t)v19 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v18)), v20);
    v21 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v22 = ((char *)((void *)a1)) + 304;
    v23 = (uint32_t)sub_145546f50(v21, 0x143db42c);
    if ((int32_t)v23 < 0 || v21 == NULL || v21->f0x8_32 <= v23) {
        v24 = 0xffffffff;
    } else {
        v24 = *(uint32_u *)(((char *)((void *)v21)) + ((uint64_t)v23 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v22)), v24);
    v25 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v26 = ((char *)((void *)a1)) + 360;
    v27 = (uint32_t)sub_145546f50(v25, 0x15a168fd);
    if (__builtin_expect(!!((int32_t)v27 < 0 || v25 == NULL || v25->f0x8_32 <= v27), 0)) {
        v28 = 0xffffffff;
    } else {
        v28 = *(uint32_u *)(((char *)((void *)v25)) + ((uint64_t)v27 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v26)), v28);
    v29 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v30 = ((char *)((void *)a1)) + 416;
    v31 = (uint32_t)sub_145546f50(v29, 0xaced003c);
    if ((int32_t)v31 < 0 || v29 == NULL || v29->f0x8_32 <= v31) {
        v32 = 0xffffffff;
    } else {
        v32 = *(uint32_u *)(((char *)((void *)v29)) + ((uint64_t)v31 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v30)), v32);
    v33 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v34 = ((char *)((void *)a1)) + 472;
    v35 = (uint32_t)sub_145546f50(v33, 0xb814e90d);
    if (__builtin_expect(!!((int32_t)v35 < 0 || v33 == NULL || v33->f0x8_32 <= v35), 0)) {
        v36 = 0xffffffff;
    } else {
        v36 = *(uint32_u *)(((char *)((void *)v33)) + ((uint64_t)v35 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v34)), v36);
    v37 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v38 = ((char *)((void *)a1)) + 528;
    v39 = (uint32_t)sub_145546f50(v37, 0x5bf643b3);
    if ((int32_t)v39 < 0 || v37 == NULL || v37->f0x8_32 <= v39) {
        v40 = 0xffffffff;
    } else {
        v40 = *(uint32_u *)(((char *)((void *)v37)) + ((uint64_t)v39 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v38)), v40);
    v41 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v42 = ((char *)((void *)a1)) + 584;
    v43 = (uint32_t)sub_145546f50(v41, 0x4b336811);
    if (__builtin_expect(!!((int32_t)v43 < 0 || v41 == NULL || v41->f0x8_32 <= v43), 0)) {
        v44 = 0xffffffff;
    } else {
        v44 = *(uint32_u *)(((char *)((void *)v41)) + ((uint64_t)v43 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v42)), v44);
    v45 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v46 = ((char *)((void *)a1)) + 640;
    v47 = (uint32_t)sub_145546f50(v45, 0x64af7f4);
    if ((int32_t)v47 < 0 || v45 == NULL || v45->f0x8_32 <= v47) {
        v48 = 0xffffffff;
    } else {
        v48 = *(uint32_u *)(((char *)((void *)v45)) + ((uint64_t)v47 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v46)), v48);
    v49 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v50 = ((char *)((void *)a1)) + 696;
    v51 = (uint32_t)sub_145546f50(v49, 0x6cad3217);
    if (__builtin_expect(!!((int32_t)v51 < 0 || v49 == NULL || v49->f0x8_32 <= v51), 0)) {
        v52 = 0xffffffff;
    } else {
        v52 = *(uint32_u *)(((char *)((void *)v49)) + ((uint64_t)v51 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v50)), v52);
    v53 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v54 = ((char *)((void *)a1)) + 752;
    v55 = (uint32_t)sub_145546f50(v53, 0x7c60a1f4);
    if ((int32_t)v55 < 0 || v53 == NULL || v53->f0x8_32 <= v55) {
        v56 = 0xffffffff;
    } else {
        v56 = *(uint32_u *)(((char *)((void *)v53)) + ((uint64_t)v55 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v54)), v56);
    v57 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v58 = ((char *)((void *)a1)) + 808;
    v59 = (uint32_t)sub_145546f50(v57, 0xd1cf898f);
    if (__builtin_expect(!!((int32_t)v59 < 0 || v57 == NULL || v57->f0x8_32 <= v59), 0)) {
        v60 = 0xffffffff;
    } else {
        v60 = *(uint32_u *)(((char *)((void *)v57)) + ((uint64_t)v59 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v58)), v60);
    v61 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v62 = ((char *)((void *)a1)) + 864;
    v63 = (uint32_t)sub_145546f50(v61, 0x36fbbe63);
    if ((int32_t)v63 < 0 || v61 == NULL || v61->f0x8_32 <= v63) {
        v64 = 0xffffffff;
    } else {
        v64 = *(uint32_u *)(((char *)((void *)v61)) + ((uint64_t)v63 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v62)), v64);
    v65 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v66 = ((char *)((void *)a1)) + 920;
    v67 = (uint32_t)sub_145546f50(v65, 0x6d408f78);
    if (__builtin_expect(!!((int32_t)v67 < 0 || v65 == NULL || v65->f0x8_32 <= v67), 0)) {
        v68 = 0xffffffff;
    } else {
        v68 = *(uint32_u *)(((char *)((void *)v65)) + ((uint64_t)v67 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v66)), v68);
    v69 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v70 = ((char *)((void *)a1)) + 976;
    v71 = (uint32_t)sub_145546f50(v69, 0xdbb15e15);
    if ((int32_t)v71 < 0 || v69 == NULL || v69->f0x8_32 <= v71) {
        v72 = 0xffffffff;
    } else {
        v72 = *(uint32_u *)(((char *)((void *)v69)) + ((uint64_t)v71 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v70)), v72);
    v73 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v74 = ((char *)((void *)a1)) + 1032;
    v75 = (uint32_t)sub_145546f50(v73, 0x12f5458f);
    if (__builtin_expect(!!((int32_t)v75 < 0 || v73 == NULL || v73->f0x8_32 <= v75), 0)) {
        v76 = 0xffffffff;
    } else {
        v76 = *(uint32_u *)(((char *)((void *)v73)) + ((uint64_t)v75 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v74)), v76);
    v77 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v78 = ((char *)((void *)a1)) + 1088;
    v79 = (uint32_t)sub_145546f50(v77, 0xcab0d3ef);
    if ((int32_t)v79 < 0 || v77 == NULL || v77->f0x8_32 <= v79) {
        v80 = 0xffffffff;
    } else {
        v80 = *(uint32_u *)(((char *)((void *)v77)) + ((uint64_t)v79 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v78)), v80);
    v81 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v82 = ((char *)((void *)a1)) + 1144;
    v83 = (uint32_t)sub_145546f50(v81, 0x38be0821);
    if (__builtin_expect(!!((int32_t)v83 < 0 || v81 == NULL || v81->f0x8_32 <= v83), 0)) {
        v84 = 0xffffffff;
    } else {
        v84 = *(uint32_u *)(((char *)((void *)v81)) + ((uint64_t)v83 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v82)), v84);
    v85 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v86 = ((char *)((void *)a1)) + 1200;
    v87 = (uint32_t)sub_145546f50(v85, 0x6c1e5a62);
    if ((int32_t)v87 < 0 || v85 == NULL || v85->f0x8_32 <= v87) {
        v88 = 0xffffffff;
    } else {
        v88 = *(uint32_u *)(((char *)((void *)v85)) + ((uint64_t)v87 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v86)), v88);
    v89 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v90 = ((char *)((void *)a1)) + 1256;
    v91 = (uint32_t)sub_145546f50(v89, 0x6a41dedb);
    if (__builtin_expect(!!((int32_t)v91 < 0 || v89 == NULL || v89->f0x8_32 <= v91), 0)) {
        v92 = 0xffffffff;
    } else {
        v92 = *(uint32_u *)(((char *)((void *)v89)) + ((uint64_t)v91 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v90)), v92);
    v93 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v94 = ((char *)((void *)a1)) + 1312;
    v95 = (uint32_t)sub_145546f50(v93, 0x1cbc440a);
    if ((int32_t)v95 < 0 || v93 == NULL || v93->f0x8_32 <= v95) {
        v96 = 0xffffffff;
    } else {
        v96 = *(uint32_u *)(((char *)((void *)v93)) + ((uint64_t)v95 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v94)), v96);
    v97 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v98 = ((char *)((void *)a1)) + 1368;
    v99 = (uint32_t)sub_145546f50(v97, 0xbd2980a5);
    if (__builtin_expect(!!((int32_t)v99 < 0 || v97 == NULL || v97->f0x8_32 <= v99), 0)) {
        v100 = 0xffffffff;
    } else {
        v100 = *(uint32_u *)(((char *)((void *)v97)) + ((uint64_t)v99 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v98)), v100);
    v101 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v102 = ((char *)((void *)a1)) + 1424;
    v103 = (uint32_t)sub_145546f50(v101, 0x797c832d);
    if ((int32_t)v103 < 0 || v101 == NULL || v101->f0x8_32 <= v103) {
        v104 = 0xffffffff;
    } else {
        v104 = *(uint32_u *)(((char *)((void *)v101)) + ((uint64_t)v103 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v102)), v104);
    v105 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v106 = ((char *)((void *)a1)) + 1480;
    v107 = (uint32_t)sub_145546f50(v105, 0xf35a7339);
    if (__builtin_expect(!!((int32_t)v107 < 0 || v105 == NULL || v105->f0x8_32 <= v107), 0)) {
        v108 = 0xffffffff;
    } else {
        v108 = *(uint32_u *)(((char *)((void *)v105)) + ((uint64_t)v107 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v106)), v108);
    v109 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v110 = ((char *)((void *)a1)) + 1536;
    v111 = (uint32_t)sub_145546f50(v109, 0xffd21f7a);
    if ((int32_t)v111 < 0 || v109 == NULL || v109->f0x8_32 <= v111) {
        v112 = 0xffffffff;
    } else {
        v112 = *(uint32_u *)(((char *)((void *)v109)) + ((uint64_t)v111 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v110)), v112);
    v113 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v114 = ((char *)((void *)a1)) + 1592;
    v115 = (uint32_t)sub_145546f50(v113, 0x2725fbea);
    if (__builtin_expect(!!((int32_t)v115 < 0 || v113 == NULL || v113->f0x8_32 <= v115), 0)) {
        v116 = 0xffffffff;
    } else {
        v116 = *(uint32_u *)(((char *)((void *)v113)) + ((uint64_t)v115 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v114)), v116);
    v117 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v118 = ((char *)((void *)a1)) + 1648;
    v119 = (uint32_t)sub_145546f50(v117, 0x78cbe731);
    if ((int32_t)v119 < 0 || v117 == NULL || v117->f0x8_32 <= v119) {
        v120 = 0xffffffff;
    } else {
        v120 = *(uint32_u *)(((char *)((void *)v117)) + ((uint64_t)v119 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v118)), v120);
    v121 = (struct s_145a32b00_32 *)a1->f0x0_64;
    v122 = ((char *)((void *)a1)) + 1704;
    v123 = (uint32_t)sub_145546f50(v121, 0x129e537a);
    if (__builtin_expect(!!((int32_t)v123 < 0 || v121 == NULL || v121->f0x8_32 <= v123), 0)) {
        v124 = 0xffffffff;
    } else {
        v124 = *(uint32_u *)(((char *)((void *)v121)) + ((uint64_t)v123 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v122)), v124); return;
}
