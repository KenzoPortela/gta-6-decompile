#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc6d20.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/renderer/renderer_140b37ed0.h"
#include "americas/src/sub_story/game/audio/audio_140be9480.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2faa0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140cf2420.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_141706660.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc9080.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3dca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456edd90.h"

struct class_146398cd8 *class_146398cd8::vf0(uint32_t a2)
{
    struct s_145bc6d20_32 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed6048));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_146398cd8::ctor_2()
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3;

    this->vt = ((struct class_146398cd8_vtbl *)((void *)&g_146398cd8));
    this->sub_145bc7ba0();
    this->f0x3f40_64 = (uint64_t)&g_1463a4510;
    sub_141dc9080(((struct s_140058f30_0 *)(((char *)((void *)this)) + 0x3f98)));
    if (this->f0x3f6a_16 != 0) {
        v1 = this->f0x3f60_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->f0x3e70_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3ea0);
    this->f0x3e20_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3e50);
    this->f0x3dd0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3e00);
    this->f0x3d90_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3dc0);
    sub_140be96c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 0x3d80)));
    v2 = this->f0x3bb4_32;
    if (v2 != 0) {
        v3 = ((char *)((void *)this)) + 0x3bc0;
        v4 = (uint64_t)v2 << 6;
        for (;;) {
            VCALL(v3, 0)(v3, 0);
            v3 = ((char *)(v3)) + 64;
            v5 = v4 - 64;
            if (v4 == 64) break;
            v4 = v5;
        }
    }
    this->f0x3bb0_64 = 6;
    this->f0x3b60_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3b90);
    this->f0x3b10_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3b40);
    this->f0x3ac0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3af0);
    this->f0x3a70_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3aa0);
    this->f0x3a20_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3a50);
    this->f0x39d0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3a00);
    this->f0x3980_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x39b0);
    this->f0x3930_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3960);
    this->f0x38e0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3910);
    this->f0x3890_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x38c0);
    this->f0x3840_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3870);
    this->f0x37f0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3820);
    this->f0x37a0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x37d0);
    this->f0x3750_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3780);
    this->f0x3700_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3730);
    this->f0x36b0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x36e0);
    this->f0x3660_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3690);
    this->f0x3610_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3640);
    this->f0x35c0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x35f0);
    this->f0x3570_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x35a0);
    this->f0x3520_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3550);
    this->f0x34d0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3500);
    this->f0x3480_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x34b0);
    this->f0x3430_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3460);
    this->f0x33e0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3410);
    this->f0x3390_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x33c0);
    this->f0x3340_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3370);
    this->f0x32f0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3320);
    this->f0x32a0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x32d0);
    this->f0x3250_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3280);
    this->f0x3200_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3230);
    this->f0x31b0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x31e0);
    this->f0x3160_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3190);
    this->f0x3110_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3140);
    this->f0x30c0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x30f0);
    this->f0x3070_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x30a0);
    this->f0x3020_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3050);
    this->f0x2fd0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x3000);
    this->f0x2f80_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x2fb0);
    this->f0x2f30_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x2f60);
    this->f0x2ee0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x2f10);
    this->f0x2e90_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x2ec0);
    this->f0x2e40_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x2e70);
    this->f0x2df0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x2e20);
    this->f0x2da0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x2dd0);
    this->f0x2d50_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x2d80);
    this->f0x2d00_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x2d30);
    this->f0x2cb0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x2ce0);
    this->f0x2c60_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x2c90);
    this->f0x2c10_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x2c40);
    this->f0x2bc0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x2bf0);
    this->f0x2b70_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x2ba0);
    this->f0x2b20_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x2b50);
    this->f0x2ad0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x2b00);
    this->f0x2a80_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x2ab0);
    this->f0x2a30_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x2a60);
    this->f0x29e0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x2a10);
    this->f0x2990_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x29c0);
    this->f0x2940_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x2970);
    this->f0x28f0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x2920);
    this->f0x28a0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x28d0);
    this->f0x2850_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x2880);
    this->f0x2800_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x2830);
    this->f0x27b0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x27e0);
    this->f0x2760_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x2790);
    this->f0x2710_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 0x2740);
    this->f0x26c0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 9968);
    this->f0x2670_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 9888);
    this->f0x2620_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 9808);
    this->f0x25d0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 9728);
    this->f0x2580_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 9648);
    this->f0x2530_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 9568);
    this->f0x24e0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 9488);
    this->f0x2490_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 9408);
    this->f0x2440_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 9328);
    this->f0x23f0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 9248);
    this->f0x23a0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 9168);
    this->f0x2350_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 9088);
    this->f0x2300_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 9008);
    this->f0x22b0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 8928);
    this->f0x2260_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 8848);
    this->f0x2210_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 8768);
    this->f0x21c0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 8688);
    this->f0x2170_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 8608);
    this->f0x2120_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 8528);
    this->f0x20d0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 8448);
    this->f0x2080_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 8368);
    this->f0x2030_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 8288);
    this->f0x1fe0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 8208);
    this->f0x1f90_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 8128);
    this->f0x1f40_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 8048);
    this->f0x1ef0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 7968);
    this->f0x1ea0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 7888);
    this->f0x1e50_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 7808);
    this->f0x1e00_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 7728);
    this->f0x1db0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 7648);
    this->f0x1d60_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 7568);
    this->f0x1d10_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 7488);
    this->f0x1cc0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 7408);
    this->f0x1c70_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 7328);
    this->f0x1c20_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 7248);
    this->f0x1bd0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 7168);
    this->f0x1b80_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 7088);
    this->f0x1b30_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 7008);
    this->f0x1ae0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 6928);
    this->f0x1a90_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 6848);
    this->f0x1a40_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 6768);
    this->f0x19f0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 6688);
    this->f0x19a0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 6608);
    this->f0x1950_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 6528);
    this->f0x1900_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 6448);
    this->f0x18b0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 6368);
    this->f0x1860_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 6288);
    this->f0x1810_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 6208);
    this->f0x17c0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 6128);
    this->f0x1770_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 6048);
    this->f0x1720_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 5968);
    this->f0x16d0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 5888);
    this->f0x1680_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 5808);
    this->f0x1630_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 5728);
    this->f0x15e0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 5648);
    this->f0x1590_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 5568);
    this->f0x1540_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 5488);
    this->f0x14f0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 5408);
    this->f0x14a0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 5328);
    this->f0x1450_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 5248);
    this->f0x1400_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 5168);
    this->f0x13b0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 5088);
    this->f0x1360_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 5008);
    this->f0x1310_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 4928);
    this->f0x12c0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 4848);
    this->f0x1270_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 4768);
    this->f0x1220_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 4688);
    this->f0x11d0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 4608);
    this->f0x1180_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 4528);
    this->f0x1130_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 4448);
    this->f0x10e0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 4368);
    this->f0x1090_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 4288);
    this->f0x1040_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 4208);
    this->f0xff0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 4128);
    this->f0xfa0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 4048);
    this->f0xf50_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 3968);
    this->f0xf00_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 3888);
    this->f0xeb0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 3808);
    this->f0xe60_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 3728);
    this->f0xe10_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 3648);
    this->f0xdc0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 3568);
    this->f0xd70_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 3488);
    this->f0xd20_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 3408);
    this->f0xcd0_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 3328);
    this->f0xc80_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 3248);
    this->f0xc30_64 = (uint64_t)&g_146398cb0;
    sub_1409a5150(((char *)((void *)this)) + 3168);
    this->f0x930_64 = (uint64_t)&g_1466c3510;
    this->f0x9b0_32 = 0;
    this->f0x9ac_32 = 16;
    sub_140dc6fb0(((struct s_140dc6fb0_0 *)(((char *)((void *)this)) + 2416)));
    this->f0x930_64 = (uint64_t)&g_146302d80;
    if (this->f0x93d_8 == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)this)) + 2352)));
    }
    ((struct class_146205310 *)((struct class_146205310 *)((uint64_t)this + 704)))->dtor();
    sub_140dc6ee0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 688)));
    ((struct class_1464724e0 *)((struct class_1464724e0 *)((uint64_t)this + 464)))->dtor();
    ((struct class_1464724e0 *)((struct class_1464724e0 *)((uint64_t)this + 240)))->dtor();
    ((struct class_1464724e0 *)((struct class_1464724e0 *)((uint64_t)this + 16)))->dtor(); return;
}

void class_146205310::dtor()
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;

    this->vt = ((struct class_146205310_vtbl *)((void *)&g_146205310));
    v1 = this->f0x34_32;
    if (v1 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140255b70)(v1);
        this->f0x34_32 = 0;
    }
    if (this->f0x662_16 != 0) {
        v2 = this->f0x658_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    this->f0x624_32 = 0;
    v3 = (void *)this->f0x628_64;
    if ((uint64_t)this + 1584 != (uint64_t)v3 && v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x620_32 = 32;
    this->f0x628_64 = 0;
    this->f0x5f4_32 = 0;
    v4 = (void *)this->f0x5f8_64;
    if ((uint64_t)this + 1536 != (uint64_t)v4 && v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x5f0_32 = 32;
    this->f0x5f8_64 = 0;
    this->f0x3d4_32 = 0;
    v5 = (void *)this->f0x3e0_64;
    if ((uint64_t)this + 1008 != (uint64_t)v5 && v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x3d0_32 = 32;
    this->f0x3e0_64 = 0;
    return;
}

void class_146398cd8::sub_145bc7ba0()
{
    int32_t v1;

    this->f0xea_8 = 0;
    this->f0x1ca_8 = 0;
    this->f0x2aa_8 = 0;
    this->f0x3f34_64 = 0xffffffffffffffff;
    this->f0x3fac_32 = 0x1ffff;
    this->sub_145bc7ef0();
    this->f0x3d78_32 = 0;
    this->f0x3d70_64 = 0;
    this->f0x3fb8_64 = 0;
    this->f0x3fdc_64 = 0;
    this->f0x3fe4_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x3fe8_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x3fec_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x3ff8_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x3ff4_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x3ff0_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x3ffc_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x4000_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x4004_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x4008_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x4010_32 = this->f0x4010_32 & 0xff7fff3d;
    v1 = this->f0x3fc0_32;
    if (v1 >= 0) {
        sub_145bc7d50((int64_t)v1 * 3680 + 5501706592);
    }
    this->f0x4014_8 = 0;
    if (this->f0x3fcc_32 != 0) {
        sub_140255b70();
        this->f0x3fcc_32 = 0;
    }
    if (this->f0x3fd0_32 != 0) {
        sub_140255b70();
        this->f0x3fd0_32 = 0;
    }
    if (this->f0x3fd4_32 != 0) {
        sub_140255b70();
        this->f0x3fd4_32 = 0;
    }
    if (this->f0x3fd8_32 != 0) {
        sub_140255b70();
        this->f0x3fd8_32 = 0;
    }
    return;
}

void sub_145bc7d50(uint64_t a1)
{
    struct s_145bc7d50_32 *v1;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v18;
    struct s_145bc7d50_33 *v3;
    struct s_145bc7d50_34 *v5;
    struct s_145bc7d50_35 *v7;
    struct s_145bc7d50_36 *v9;
    struct s_145bc7d50_37 *v11;
    struct s_145bc7d50_38 *v13;
    struct s_145bc7d50_39 *v15;
    struct s_145bc7d50_40 *v17;

    ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 0,   &v1);
    v2 = v1->f0x30_32;
    if (v2 != 0) {
        v1->f0x24_32 = v2;
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)v1)) + 40)));
    }
    ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 1,   &v3);
    v4 = v3->f0x30_32;
    if (v4 != 0) {
        v3->f0x24_32 = v4;
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)v3)) + 40)));
    }
    ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 2,   &v5);
    v6 = v5->f0x30_32;
    if (v6 != 0) {
        v5->f0x24_32 = v6;
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)v5)) + 40)));
    }
    ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 3,   &v7);
    v8 = v7->f0x30_32;
    if (v8 != 0) {
        v7->f0x24_32 = v8;
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)v7)) + 40)));
    }
    ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 4,   &v9);
    v10 = v9->f0x30_32;
    if (v10 != 0) {
        v9->f0x24_32 = v10;
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)v9)) + 40)));
    }
    ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 5,   &v11);
    v12 = v11->f0x30_32;
    if (v12 != 0) {
        v11->f0x24_32 = v12;
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)v11)) + 40)));
    }
    ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 6,   &v13);
    v14 = v13->f0x30_32;
    if (v14 != 0) {
        v13->f0x24_32 = v14;
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)v13)) + 40)));
    }
    ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 7,   &v15);
    v16 = v15->f0x30_32;
    if (v16 != 0) {
        v15->f0x24_32 = v16;
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)v15)) + 40)));
    }
    ((__regs_t (*)(FD_ANYARGS))sub_140b37ed0)(a1, 8,   &v17);
    v18 = v17->f0x30_32;
    if (v18 != 0) {
        v17->f0x24_32 = v18;
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)v17)) + 40))); return;
    }
    return;
}

void class_146398cd8::sub_145bc7ef0()
{
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 8560)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 8640)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 8720)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 8800)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 8880)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 8960)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 9040)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 9120)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 9200)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 9280)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 9360)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 9440)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 9520)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 9600)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 9680)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 9760)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 6000)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 6080)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 6160)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 6240)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 6320)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 6400)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 6480)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 6560)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 6640)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 6720)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 6800)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 6880)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 6960)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 7040)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 7120)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 7200)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 3120)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 3200)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 3280)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 3360)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 3440)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 3520)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 3600)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 3680)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 3760)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 3840)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 3920)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 4000)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 4080)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 4160)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 4240)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 4320)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 4400)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 4480)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 4560)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 4640)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 4720)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 4800)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 4880)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 4960)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 5360)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 5440)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 5520)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 5600)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 5680)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 5760)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 5840)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 5920)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 7280)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 7360)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 7440)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 7520)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 7600)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 7680)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 7760)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 7840)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 7920)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 8000)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 8080)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 8160)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 8240)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 8320)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 8400)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 8480)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 9840)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 9920)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 0x2710)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 0x2760)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 0x27b0)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 0x2800)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 0x3430)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 0x3480)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 0x34d0)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 0x3520)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 0x3570)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 0x35c0)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 0x3610)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 0x3660)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 0x36b0)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 0x3700)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 0x3750)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 0x37a0)));
    sub_145bc83c0(this);
    sub_140f384e0(this);
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 0x3e70)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)this)) + 0x3e20))); return;
}

void sub_145bc83c0(struct s_145bc83c0_0 *a1)
{
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2a30)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2a80)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2ad0)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2b20)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2b70)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2bc0)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2c10)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2c60)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2cb0)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2d00)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2d50)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2da0)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2df0)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2e40)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2e90)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2ee0)));
    a1->f0x3fc4_32 = 0xffffffff;
    a1->f0x4012_8 = a1->f0x4012_8 & 0xf3;
    return;
}
