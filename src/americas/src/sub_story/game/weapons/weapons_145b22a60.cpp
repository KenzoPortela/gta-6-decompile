#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b22a60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_14013eed0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/peds/peds_140435400.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd930.h"
#include "americas/src/sub_story/game/physics/physics_1406538b0.h"
#include "americas/src/sub_story/game/physics/physics_1406544d0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/weapons/weapons_1409f0fb0.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"
#include "americas/src/sub_story/game/stats/stats_140ae2820.h"
#include "americas/src/sub_story/game/control/control_140bbc4d0.h"
#include "americas/src/sub_story/game/peds/peds_140ca40b0.h"
#include "americas/src/sub_story/game/network/network_140d4fe00.h"
#include "americas/src/sub_story/game/stats/stats_140d9c530.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/scene/scene_141207fc0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/animation/animation_141d5b520.h"
#include "americas/src/sub_story/game/camera/camera_143210a60.h"
#include "americas/src/sub_story/game/camera/camera_143210af0.h"
#include "americas/src/sub_story/game/camera/camera_143210b80.h"
#include "americas/src/sub_story/game/audio/audio_143210e60.h"
#include "americas/src/sub_story/game/audio/audio_14322d6f0.h"
#include "americas/src/sub_story/game/camera/camera_144160fe0.h"
#include "americas/src/sub_story/game/camera/camera_144161090.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"
#include "americas/src/sub_story/game/weapons/weapons_1442192d0.h"
#include "americas/src/sub_story/game/weapons/weapons_144224ab0.h"
#include "americas/src/sub_story/game/weapons/weapons_144260f70.h"
#include "americas/src/sub_story/game/frontend/frontend_144610c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446146d0.h"
#include "americas/src/sub_story/game/weapons/weapons_144617260.h"
#include "americas/src/sub_story/game/scene/scene_144a1e5f0.h"
#include "americas/src/sub_story/game/scene/scene_144a247e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/network/network_1457a3e30.h"

void sub_145b22a60(void)
{
    *(uint32_u *)&g_148012968 = 0;
    return;
}

void sub_145b22a70(void)
{
    *(uint8_t *)&g_149e38450 = 0;
    *(uint128_u *)&g_149e38440 = 0;
    return;
}

void sub_145b22a90(void)
{
    *(ptr_u *)&g_148012918 = (void *)&g_1465adc10;
    *(uint128_u *)&g_148012920 = 0;
    return;
}

void sub_145b22ab0(void)
{
    *(v256_u *)&g_149e38480 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e38468 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149e384a8 = 127;
    *(uint64_u *)&g_149e384a0 = 0xffffffff00000000;
    *(uint32_u *)&g_149e384b0 = 0;
    *(uint32_u *)&g_149e384bc = 1000;
    return;
}

void sub_145b22b00(void)
{
    *(uint64_u *)&g_148012978 = 0;
    *(uint32_u *)&g_148012980 = 0;
    *(uint64_u *)&g_1480129a0 = 0;
    *(uint32_u *)&g_1480129a8 = 0;
    *(uint128_u *)&g_148012988 = 0;
    *(uint64_u *)&g_1480129b0 = 127;
    *(uint64_u *)&g_1480129b8 = 127;
    *(uint64_u *)&g_1480129c0 = 0xffffffffffffffff;
    *(uint8_t *)&g_1480129c8 = 0;
    *(uint32_u *)&g_1480129d0 = 0x1ffff;
    return;
}

void sub_145b22b60(void)
{
    ((struct class_1465b8610 *)((struct class_1465b8610 *)&g_14ab83b80))->ctor();
    *(uint128_u *)&g_14ab83c98 = 0;
    *(ptr_u *)&g_14ab83cb0 = (void *)&g_1465b7e58;
    *(uint8_t *)&g_14ab83cf8 = 0;
    *(v256_u *)&g_14ab83cb8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab83cd8 = v256(0, 0, 0, 0);
    sub_141d5b520();
    *(v256_u *)&g_14ab83d15 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab83d00 = v256(0, 0, 0, 0);
    return;
}

struct class_1465b8610 *class_1465b8610::ctor()
{
    this->vt = ((struct class_1465b8610_vtbl *)((void *)&g_1465b8610));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    ((struct class_1466468f0 *)((struct class_1466468f0 *)((uint64_t)this + 32)))->ctor();
    ((struct class_1466468f0 *)((struct class_1466468f0 *)((uint64_t)this + 112)))->ctor();
    ((struct class_146647180 *)((struct class_146647180 *)((uint64_t)this + 192)))->ctor();
    return this;
}

struct class_146647180 *class_146647180::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146647180_vtbl *)((void *)&g_146647180));
    ((struct class_1466418b0 *)((struct class_1466418b0 *)((uint64_t)this + 16)))->ctor();
    this->f0x30_64 = 0x700000006;
    this->f0x38_32 = 0;
    this->f0x3c_8 = 1;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x4120000041a00000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f800000;
    this->f0x50_32 = 0;
    return this;
}

struct class_1466418b0 *class_1466418b0::ctor()
{
    ((struct class_146641260 *)((struct class_146641260 *)this))->ctor();
    this->vt = ((struct class_1466418b0_vtbl *)((void *)&g_1466418b0));
    this->f0x10_64 = 0x42c8999a431d999a;
    this->f0x18_32 = 0x3ee66666;
    this->f0x1c_16 = 256;
    this->f0x1e_8 = 1;
    return this;
}

struct class_1466468f0 *class_1466468f0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_1466468f0_vtbl *)((void *)&g_1466468f0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0x40a0000000000001;
    this->f0x28_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_8 = 1;
    this->f0x44_32 = 0x3f800000;
    this->f0x48_8 = 0;
    return this;
}

void sub_145b22d10(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, 896);
    v2 = *(uint32_u *)&g_14ab83cdc;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, ((void *)(*(uint64_u *)&g_14ab83ce0)), (uint64_t)v2 << 4);
    }
    v3 = *(uint64_u *)&g_14ab83ce0;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14ab83ce0 = v1;
    *(uint32_u *)&g_14ab83cd8 = 56;
    return;
}

void sub_145b22d80(void)
{
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_14a94bbb0)));
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_14a94c2e0)));
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_14a94ca10)));
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_14a94d140)));
    sub_140809010(((struct class_1465ad8c0 *)(&g_14a94d870)));
    sub_140809010(((struct class_1465ad8c0 *)(&g_14a94d920)));
    *(uint64_u *)&g_14a94d9d0 = 0;
    *(uint32_u *)&g_14a94d9d8 = 0;
    *(uint64_u *)&g_14a94d9e0 = 0;
    *(uint32_u *)&g_14a94d9e8 = 0;
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_14a94da30)));
    *(uint64_u *)&g_14a94da00 = 0;
    *(uint128_t *)&g_14a94d9f0 = 0;
    *(uint32_u *)&g_14a94da08 = 0xffffffff;
    sub_145b22e20(); return;
}

uint64_t sub_145b22e20(void)
{
    uint16_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6;

    v1 = *(uint16_u *)&g_14a94d9d8;
    v2 = *(ptr_u *)&g_14a94d9d0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = *(ptr_u *)(((char *)(v2)) + (v3 << 3));
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = *(uint16_u *)&g_14a94d9d8;
                v2 = *(ptr_u *)&g_14a94d9d0;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint64_u *)&g_14a94d9d0 = 0;
    *(uint32_u *)&g_14a94d9d8 = 0;
    *(uint128_t *)&g_14a94d9f0 = 0;
    *(uint64_u *)&g_14a94da00 = 0;
    *(uint32_u *)&g_14a94da08 = 0xffffffff;
    v6 = *(uint64_u *)&g_14a94d9e0;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_14a94d9e0 = 0;
    *(uint32_u *)&g_14a94d9e8 = 0;
    *(uint16_u *)&g_14a94e160 = 0;
    *(uint64_u *)&g_14a94e164 = 0x1f4ffffffff;
    return 0x1f4ffffffff;
}

void sub_145b22f00(void)
{
    v256_t v1, v2, v3;

    v1 = *(v256_t *)&g_14616c820;
    *(v256_u *)&g_14a945078 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14a945098 = 0;
    *(uint32_u *)&g_14a9450a0 = 5;
    *(uint64_u *)&g_14a9450b4 = 0;
    *(uint128_u *)&g_14a9450a4 = 0;
    *(uint32_u *)&g_14a9450bc = 5;
    *(uint128_u *)&g_14a9450c0 = 0;
    *(uint128_u *)&g_14a9450ca = 0;
    *(uint16_u *)&g_14a9450da = 257;
    *(uint64_u *)&g_14a9450dc = 0x500000003;
    *(uint64_u *)(((char *)((void *)&g_14a9450dc)) + 8) = 0x500000005;
    *(uint8_t *)&g_14a9450ec = 0;
    *(uint64_u *)&g_14a9450f0 = 0xa0000000a;
    *(uint64_u *)(((char *)((void *)&g_14a9450f0)) + 8) = 0x200000002;
    *(uint32_u *)&g_14a945100 = 0x1010101;
    *(uint16_u *)&g_14a945104 = 0;
    *(uint64_u *)&g_14a945108 = 0xa0000000a;
    *(uint64_u *)(((char *)((void *)&g_14a945108)) + 8) = 0x900000014;
    *(uint32_u *)&g_14a945118 = 10;
    *(v256_u *)&g_14a94511c = v1;
    *(uint64_u *)&g_14a94513c = 0x3d923a2a3d923a2a;
    *(uint64_u *)(((char *)((void *)&g_14a94513c)) + 8) = 0x3d923a2a3d923a2a;
    v2 = *(v256_t *)&g_14616c860;
    v3 = *(v256_t *)&g_14616c880;
    *(uint64_u *)&g_14a94514c = 0x3dcccccd3d923a2a;
    *(v256_u *)&g_14a945154 = v2;
    *(v256_u *)&g_14a945174 = v3;
    *(uint64_u *)&g_14a945194 = 0x300000003;
    *(uint64_u *)&g_14a94519c = 0x1010000000005;
    *(uint16_u *)&g_14a9451a4 = 257;
    *(uint8_t *)&g_14a9451a6 = 1;
    *(uint8_t *)&g_14a9451af = 0;
    *(uint64_u *)&g_14a9451a7 = 0;
    return;
}
