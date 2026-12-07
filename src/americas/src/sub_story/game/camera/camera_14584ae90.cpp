#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14584ae90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d6470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d6540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407951a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407959b0.h"
#include "americas/src/sub_story/game/network/network_1407dddc0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/audio/audio_14092d950.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92d20.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/control/control_140c1d910.h"
#include "americas/src/sub_story/game/script/script_140c213d0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140d29130.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/script/script_14154ded0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a9930.h"
#include "americas/src/sub_story/game/camera/camera_1415a9c80.h"
#include "americas/src/sub_story/game/audio/audio_141a41500.h"
#include "americas/src/sub_story/game/audio/audio_141a41620.h"
#include "americas/src/sub_story/game/physics/physics_141b23c30.h"
#include "americas/src/sub_story/game/frontend/frontend_141b23e30.h"
#include "americas/src/sub_story/game/audio/audio_141b23eb0.h"
#include "americas/src/sub_story/game/audio/audio_142138fd0.h"
#include "americas/src/sub_story/game/scene/scene_142139fe0.h"
#include "americas/src/sub_story/game/scene/scene_14213ac60.h"
#include "americas/src/sub_story/game/scene/scene_14213aca0.h"
#include "americas/src/sub_story/game/physics/physics_14213ad90.h"
#include "americas/src/sub_story/game/physics/physics_14213b000.h"
#include "americas/src/sub_story/game/script/script_142940040.h"
#include "americas/src/sub_story/game/camera/camera_144a5ae10.h"
#include "americas/src/sub_story/game/camera/camera_144a5ae80.h"
#include "americas/src/sub_story/game/camera/camera_144a5b3d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/physics/physics_1453dc080.h"
#include "americas/src/sub_story/game/physics/physics_1455a3b30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14584ae90(void)
{
    *(uint64_u *)&g_14a4b9bf8 = 2;
    sub_14584af90(); return;
}

void sub_14584aea0(void)
{
    *(uint32_u *)&g_14a02e350 = 0;
    *(uint128_u *)&g_14a02e358 = 0;
    *(uint64_u *)&g_14a02e370 = 32;
    *(uint64_u *)&g_14a030b80 = 8;
    *(uint64_u *)&g_14a031598 = 127;
    *(uint64_u *)&g_14a031590 = 0xffffffff00000000;
    *(uint32_u *)&g_14a0315a0 = 0;
    *(uint32_u *)&g_14a0315ac = 1000;
    sub_141b23cb0();
    sub_14584b0f0(); return;
}

void sub_14584af10(void)
{
    *(uint64_u *)&g_14a15e300 = 700;
    *(uint64_u *)&g_14a16bdd0 = 700;
    *(uint64_u *)&g_14a16d3b8 = 700;
    *(uint64_u *)&g_14a16e9a0 = 700;
    *(uint64_u *)&g_14a16ff88 = 700;
    *(uint64_u *)&g_14a171570 = 700;
    *(v256_u *)&g_14a172b58 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a172b78 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a172b98 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a172bb8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a172bd8 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14a172bf8 = 0;
    *(uint16_u *)&g_14a172bfc = 0;
    return;
}

void sub_14584af90(void)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    struct s_14584af90_32 *v4;

    v1 = *(uint32_u *)&g_14a4b9bfc;
    if (__builtin_expect(!!(v1 <= 1), 1)) {
        v2 = (uint64_t)v1 << 4;
        for (;;) {
            *(uint128_u *)(g_14a4b9c00 + v2) = 0;
            if (v2 == 16) {
                *(uint32_u *)&g_14a4b9bfc = 2;
                return;
            }
            v2 = v2 + 16;
        }
    }
    if (v1 == 2) {
        *(uint32_u *)&g_14a4b9bfc = 2;
        return;
    }
    v3 = ((uint64_t)v1 << 4) + (uint64_t)g_14a4b9c00;
    v4 = (struct s_14584af90_32 *)&g_14a4b9c20;
    do {
        sub_14087d240(v4);
        v5 = v4->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v4->f0x8_64 = 0;
        v4 = ((struct s_1400598b0_0 *)(((char *)((void *)v4)) + 16));
    } while ((uint64_t)v4 != v3);
    *(uint32_u *)&g_14a4b9bfc = 2;
    return;
}

struct class_1466cdaa0 *class_1466cdaa0::ctor()
{
    uint64_t v1, v3, v4;
    int8_t v2;
    uint8_t local_48[48];
    uint8_t local_18[16];

    *(uint64_u *)&local_48[39] = 0x76dce2dce0e6c48f;
    *(uint64_u *)&local_48[32] = 0x8fd1d6d2d1cbdbbc;
    *(uint8_t *)&local_48[47] = 1;
    v1 = 0xfffffffffffffff1;
    v2 = 152;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 63) = *(uint8_t *)(v3 + 47) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 0);
    this->vt = ((struct class_1466cdaa0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xc341da22;
    sub_141279100(this, local_18, 4);
    if (*(uint8_t *)&local_48[47] == 1) {
        v4 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_48 + v4 + 63) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1466cdaa0_vtbl *)((void *)&g_1466cdaa0));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    return this;
}

void sub_14584b0f0(void)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    struct class_146302d80 *v3;

    v1 = *(uint32_u *)&g_14a030b84;
    if (__builtin_expect(!!(v1 <= 7), 1)) {
        v2 = ((uint64_t)v1 << 6) + ((uint64_t)v1 << 8);
        for (;;) {
            sub_14584b1e0(((struct s_14584b1e0_0 *)(((char *)((void *)&g_14a030b90)) + v2)));
            if (v2 == 2240) {
                *(uint32_u *)&g_14a030b84 = 8;
                return;
            }
            v2 = v2 + 320;
        }
    }
    if (v1 == 8) {
        *(uint32_u *)&g_14a030b84 = 8;
        return;
    }
    v3 = (struct class_146302d80 *)&g_14a0315a8;
    v4 = (uint64_t)v1 * 320 - 2560;
    do {
        v3->f0x11c_32 = 0;
        v5 = v3->f0x120_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v3->f0x118_32 = 0;
        v3->f0x120_64 = 0;
        sub_141a41620(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 184)));
        sub_141a41500(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 168)));
        v3->vt = ((struct class_146302d80_vtbl *)((void *)&g_146302d80));
        if (v3->f0xd_8 == 1) {
            sub_140cf2580(((struct s_140cf2580_0 *)(v3)));
        }
        v3 = ((struct class_146302d80 *)(((char *)((void *)v3)) + 320));
        v4 = v4 - 320;
    } while (v4 != 0);
    *(uint32_u *)&g_14a030b84 = 8;
    return;
}

struct s_14584b1e0_0 *sub_14584b1e0(struct s_14584b1e0_0 *a1)
{
    a1->f0x4_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x14_32 = 0;
    a1->f0x24_16 = 260;
    a1->f0x20_32 = 0;
    a1->f0x18_64 = (uint64_t)&g_1466cdbc0;
    sub_140cf2300(((struct s_140cf2300_0 *)(((char *)((void *)a1)) + 40)));
    sub_1415a9930(((struct s_1412bd5e0_0 *)(((char *)((void *)a1)) + 96)));
    *(uint128_t *)(((char *)((void *)a1)) + 304) = 0;
    return a1;
}

void sub_14584b240(void)
{
    *(uint32_u *)&g_14a172c40 = 40;
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a172c50)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a1730e0)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a173570)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a173a00)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a173e90)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a174320)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a1747b0)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a174c40)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a1750d0)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a175560)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a1759f0)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a175e80)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a176310)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a1767a0)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a176c30)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a1770c0)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a177550)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a1779e0)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a177e70)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a178300)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a178790)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a178c20)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a1790b0)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a179540)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a1799d0)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a179e60)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a17a2f0)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a17a780)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a17ac10)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a17b0a0)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a17b530)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a17b9c0)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a17be50)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a17c2e0)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a17c770)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a17cc00)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a17d090)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a17d520)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a17d9b0)));
    sub_141b23e30(((struct s_141b23e30_0 *)(&g_14a17de40)));
    *(uint32_u *)&g_14a172c44 = 40;
    *(uint64_u *)&g_14a17e2d0 = 40;
    *(uint64_u *)&g_14a17e418 = 48;
    *(uint64_u *)&g_14a17ea20 = 500;
    *(uint32_u *)&g_14a17f9c8 = 0;
    *(uint32_u *)&g_14a17f9cc = 0;
    return;
}

void sub_14584b470(void)
{
    v256_t v1;

    sub_141b23eb0();
    *(uint64_u *)&g_14a14c6d0 = 24;
    *(uint32_u *)&g_14a14c918 = 0xffffffff;
    *(uint16_u *)&g_14a14c91c = 0;
    *(uint64_u *)&g_14a14c968 = 768;
    *(uint64_u *)&g_14a14d570 = 768;
    *(uint64_u *)&g_14a150580 = 64;
    *(uint64_u *)&g_14a150590 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150590)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a1505e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a1505e0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150630 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150630)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150680 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150680)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a1506d0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a1506d0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150720 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150720)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150770 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150770)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a1507c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a1507c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150810 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150810)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150860 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150860)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a1508b0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a1508b0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150900 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150900)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150950 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150950)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a1509a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a1509a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a1509f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a1509f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150a40 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150a40)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150a90 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150a90)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150ae0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150ae0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150b30 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150b30)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150b80 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150b80)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150bd0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150bd0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150c20 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150c20)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150c70 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150c70)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150cc0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150cc0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150d10 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150d10)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150d60 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150d60)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150db0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150db0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150e00 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150e00)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150e50 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150e50)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150ea0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150ea0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150ef0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150ef0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150f40 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150f40)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150f90 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150f90)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a150fe0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a150fe0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a151030 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a151030)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a151080 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a151080)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a1510d0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a1510d0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a151120 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a151120)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a151170 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a151170)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a1511c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a1511c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a151210 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a151210)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a151260 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a151260)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a1512b0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a1512b0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a151300 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a151300)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a151350 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a151350)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a1513a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a1513a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a1513f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a1513f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a151440 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a151440)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a151490 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a151490)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a1514e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a1514e0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a151530 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a151530)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a151580 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a151580)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a1515d0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a1515d0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a151620 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a151620)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a151670 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a151670)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a1516c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a1516c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a151710 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a151710)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a151760 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a151760)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a1517b0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a1517b0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a151800 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a151800)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a151850 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a151850)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a1518a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a1518a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a1518f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a1518f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a151940 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a151940)) + 8) = 0x8080808080808080;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&g_14a1519d0 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14a1519b0 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14a151990 = v256(0, 0, 0, 0);
    }
    *(uint8_t *)&g_14a1519f1 = 0;
    *(uint64_u *)&g_14a1519f4 = 0xbf80000044a28000;
    *(uint32_u *)&g_14a1519fc = 0;
    *(uint64_u *)&g_14a151a00 = 0x800000000;
    *(uint32_u *)&g_14a151a08 = 0;
    *(uint64_u *)&g_14a151a4c = 0;
    *(uint32_u *)&g_14a151a54 = 0;
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_14a151af0)));
    *(uint64_u *)&g_14a152238 = 0;
    *(uint64_u *)&g_14a152240 = 0xff7fffff7f7fffff;
    *(uint16_u *)&g_14a152248 = 255;
    *(uint8_t *)&g_14a15224a = 0;
    *(uint32_u *)&g_14a15a2f8 = 0;
    *(uint32_u *)&g_14a1522b0 = 0;
    *(v256_u *)&g_14a152250 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a152270 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a152290 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a15a2c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a15a2d0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14a15a2f0 = 0x3800000000;
    *(uint64_u *)&g_14a15a3e0 = 0;
    *(uint64_u *)&g_14a15a3ec = 56;
    *(uint32_u *)&g_14a15a3e8 = 0;
    *(uint64_u *)&g_14a15a4d8 = 0;
    *(uint32_u *)&g_14a15a4e8 = 0;
    *(uint64_u *)&g_14a15a4e0 = 0x3800000000;
    *(uint64_u *)&g_14a15a5d0 = 0;
    *(uint32_u *)&g_14a15a5e0 = 0;
    *(uint64_u *)&g_14a15a5d8 = 0x3800000000;
    *(uint64_u *)&g_14a15a6c8 = 0;
    *(uint32_u *)&g_14a15a6d8 = 0;
    *(uint64_u *)&g_14a15a6d0 = 0x3800000000;
    *(uint64_u *)&g_14a15a7c0 = 0;
    *(uint32_u *)&g_14a15a7d0 = 0;
    *(uint64_u *)&g_14a15a7c8 = 0x3800000000;
    *(uint64_u *)&g_14a15a8b8 = 0;
    *(uint64_u *)&g_14a15a8c4 = 56;
    *(uint32_u *)&g_14a15a8c0 = 0;
    *(uint64_u *)&g_14a15a9b0 = 0;
    *(uint64_u *)&g_14a15a9bc = 56;
    *(uint32_u *)&g_14a15a9b8 = 0;
    memset(&g_14a15aaa8, 0, 280);
    *(uint64_u *)&g_14a15abc8 = 127;
    *(uint64_u *)&g_14a15abc0 = 0xffffffff00000000;
    *(uint32_u *)&g_14a15abd0 = 0;
    *(uint32_u *)&g_14a15abdc = 1000;
    *(uint64_u *)&g_14a15abf0 = 0;
    *(uint128_t *)&g_14a15abe0 = 0;
    *(uint32_u *)&g_14a15abf0 = 180;
    *(uint64_u *)&g_14a15ad60 = 256;
    *(uint64_u *)&g_14a15b568 = 250;
    *(ptr_u *)&g_14a15b960 = (void *)&g_14a15b968;
    *(uint64_u *)&g_14a15b958 = 16;
    *(uint64_u *)&g_14a15ccb0 = 32;
    *(uint64_u *)&g_14a15ccc0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15ccc0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15cd50 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15cd50)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15cde0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15cde0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15ce70 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15ce70)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15cf00 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15cf00)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15cf90 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15cf90)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15d020 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15d020)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15d0b0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15d0b0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15d140 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15d140)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15d1d0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15d1d0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15d260 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15d260)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15d2f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15d2f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15d380 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15d380)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15d410 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15d410)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15d4a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15d4a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15d530 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15d530)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15d5c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15d5c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15d650 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15d650)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15d6e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15d6e0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15d770 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15d770)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15d800 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15d800)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15d890 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15d890)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15d920 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15d920)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15d9b0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15d9b0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15da40 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15da40)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15dad0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15dad0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15db60 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15db60)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15dbf0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15dbf0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15dc80 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15dc80)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15dd10 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15dd10)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15dda0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15dda0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14a15de30 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14a15de30)) + 8) = 0x8080808080808080;
    *(uint128_t *)&g_14a15dec0 = 0;
    sub_14584ba80();
    v1 = *(v256_t *)&g_1461838c0;
    *(uint32_u *)&g_14a15df58 = 14;
    *(v256_u *)&g_14a15df38 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(v256_u *)&g_14a15df18 = v1;
    *(v256_u *)&g_14a15df60 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    __unknown("unlifted vpmaskmovd mem=rw",   u128(0x3f8000003f800000, 0x3f8000003f800000),   u128(0xffffffffffffffff, 0xffffffffffffffff),   u128(0x3f8000003f800000, 0x3f8000003f800000),   0xffffffffffffffff);
    *(uint32_u *)&g_14a15df5c = 14;
    return;
}

void sub_14584ba80(void)
{
    *(uint64_u *)&g_14a15ded0 = 0;
    return;
}
