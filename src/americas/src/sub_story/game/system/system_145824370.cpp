#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145824370.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1401a2360.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_1402bc1c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/stats/stats_1407e32a0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_1409e8bc0.h"
#include "americas/src/sub_story/game/task/ai_140ac6470.h"
#include "americas/src/sub_story/game/physics/physics_140c00fc0.h"
#include "americas/src/sub_story/game/peds/peds_140c18a60.h"
#include "americas/src/sub_story/game/audio/audio_140c5d810.h"
#include "americas/src/sub_story/game/audio/audio_140c5db50.h"
#include "americas/src/sub_story/game/script/script_140c9b1c0.h"
#include "americas/src/sub_story/game/control/control_140d26440.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/network/network_140d65410.h"
#include "americas/src/sub_story/game/task/ai_140d88d30.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f08770.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/audio/audio_141091930.h"
#include "americas/src/sub_story/game/text/text_1410fcaa0.h"
#include "americas/src/sub_story/game/audio/audio_14123a980.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/physics/physics_1413c2fa0.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414face0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae840.h"
#include "americas/src/sub_story/game/audio/audio_141818560.h"
#include "americas/src/sub_story/game/animation/animation_1419c1280.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/streaming/streaming_141ab5760.h"
#include "americas/src/sub_story/game/stats/stats_141ab5890.h"
#include "americas/src/sub_story/game/network/network_141ab5cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ab60f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9f80.h"
#include "americas/src/sub_story/game/vfx/vfx_141b9d750.h"
#include "americas/src/sub_story/game/streaming/streaming_141bafb10.h"
#include "americas/src/sub_story/game/peds/peds_141c3cfa0.h"
#include "americas/src/sub_story/game/script/script_141c9f780.h"
#include "americas/src/sub_story/game/task/ai_141d62df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f9110.h"
#include "americas/src/sub_story/game/streaming/streaming_1424048c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1424095c0.h"
#include "americas/src/sub_story/game/audio/audio_14242ef70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/audio/audio_144f89a80.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/audio/audio_145213d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/audio/audio_14547b440.h"
#include "americas/src/sub_story/game/script/script_1454b2fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145832320.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a9ea0.h"
#include "americas/src/sub_story/game/network/network_1459a0670.h"
#include "americas/src/sub_story/game/peds/peds_1459e10f0.h"
#include "americas/src/sub_story/game/peds/peds_1459e1330.h"

uint64_t sub_145824370(void)
{
    uint64_t v1;
    struct class_1461dcdf0 *v2;
    struct class_1461dcec0 *v3;
    struct class_1461dd150 *v4;
    struct class_1461dd2c0 *v5;
    struct class_1461dd360 *v6;
    struct class_1461dd590 *v7;
    struct class_1461dd630 *v8;
    struct class_1461dd890 *v9;

    sub_1458250f0();
    v1 = sub_145824b30();
    v2 = ((struct class_1461dcdf0 *)(*(ptr_u *)&g_14aab7e28));
    if (v2 != NULL) {
        v1 = v2->vt->vf3(v2, 0);
    }
    v3 = ((struct class_1461dcec0 *)(*(ptr_u *)&g_14aab7e30));
    if (v3 != NULL) {
        v1 = v3->vt->vf3(v3, 1);
    }
    v4 = ((struct class_1461dd150 *)(*(ptr_u *)&g_14aab7e38));
    if (v4 != NULL) {
        v1 = v4->vt->vf3(v4, 2);
    }
    v5 = ((struct class_1461dd2c0 *)(*(ptr_u *)&g_14aab7e40));
    if (v5 != NULL) {
        v1 = v5->vt->vf3(v5, 3);
    }
    v6 = ((struct class_1461dd360 *)(*(ptr_u *)&g_14aab7e48));
    if (v6 != NULL) {
        v1 = v6->vt->vf3(v6, 4);
    }
    v7 = ((struct class_1461dd590 *)(*(ptr_u *)&g_14aab7e50));
    if (v7 != NULL) {
        v1 = v7->vt->vf3(v7, 5);
    }
    v8 = ((struct class_1461dd630 *)(*(ptr_u *)&g_14aab7e58));
    if (v8 != NULL) {
        v1 = v8->vt->vf3(v8, 6);
    }
    v9 = ((struct class_1461dd890 *)(*(ptr_u *)&g_14aab7e60));
    if (v9 != NULL) {
        v1 = v9->vt->vf3(v9, 7);
    }
    *(uint64_u *)&g_14aab7e68 = 0;
    return v1;
}

uint64_t class_1461dd1f0::vf3(uint32_t a2)
{
    sub_145824480(((struct class_1461dcdf0 *)(this)), a2);
    return ((struct class_1461dd290 *)((struct class_1461dd290 *)((uint64_t)this + 56)))->vf1(a2);
}

void sub_145824480(struct s_145824480_0 *a1, uint32_t a2)
{
    a1->f0x18_32 = a2;
    a1->f0x20_8 = 0;
    sub_140f7b3d0(a1); return;
}

uint64_t class_1461dd290::vf1(uint32_t a2)
{
    uint64_t v1;

    sub_1458244c0(((struct s_1404cd4d0_0 *)(this)), a2);
    sub_1458244f0(((char *)((void *)this)) + 24);
    v1 = sub_1458244d0(a2);
    this->f0x38_64 = v1;
    return v1;
}

void sub_1458244c0(struct s_1458244c0_0 *a1, uint32_t a2)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = a2;
    return;
}

uint64_t sub_1458244d0(int32_t a1)
{
    return *(uint64_u *)(g_14aab7e28 + ((int64_t)a1 << 3));
}

void sub_1458244f0(void *a1)
{
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)(a1)) + 8)), 0.0002f, 1); return;
}

void class_1461dcec0::vf3(uint32_t a2)
{
    void *v1, *v2;

    sub_145824480(((struct class_1461dcdf0 *)(this)), a2);
    v1 = ((char *)((void *)this)) + 2864;
    *(uint128_u *)(((char *)((void *)this)) + 2916) = 0;
    sub_145302dc0(((char *)((void *)this)) + 2816, 0);
    this->f0xb08_64 = 0x23f800000;
    sub_145302dc0(v1, 0);
    this->f0xb38_64 = 0x23f800000;
    sub_145302dc0(((char *)((void *)this)) + 2840, 0);
    this->f0xb20_64 = 0x23f800000;
    sub_145302dc0(((char *)((void *)this)) + 2888, 0);
    this->f0xb50_64 = 0x23f800000;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x3d0_32 = 0;
    this->f0x3d8_64 = 0;
    this->f0x3e0_8 = 0;
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 176)), 0xe15250bf);
    this->f0xb60_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    this->f0xc8_64 = 0xbf800000bf800000;
    sub_145824d60(((struct s_141c9f780_0 *)(((char *)((void *)this)) + 1376)));
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 1736)), 0x2d8f7cbd);
    sub_1458252f0(((struct s_140ac6470_0 *)(((char *)((void *)this)) + 1760)));
    sub_1459e11b0(((struct s_140494100_0 *)(((char *)((void *)this)) + 1984)));
    sub_145824670(((struct s_1404cd4d0_0 *)(((char *)((void *)this)) + 1000)), a2);
    v2 = ((char *)((void *)this)) + 1040;
    sub_145824690(((struct class_1461d7020 *)(v2)));
    sub_1459a06c0(((struct class_1461d7020 *)(v2)), a2);
    this->f0x90_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    return;
}

uint128_t sub_145824670(struct s_1458244c0_0 *a1, uint32_t a2)
{
    sub_1458244c0(a1, a2);
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    return 0;
}

int8_t sub_145824690(struct s_145824690_0 *a1)
{
    uint64_t v1;

    ((struct class_1465fb480 *)((struct class_1465fb480 *)((uint64_t)a1 + 32)))->vf2();
    ((struct class_1461dccc0 *)((struct class_1461dccc0 *)a1))->vf2();
    a1->f0x130_64 = *(uint64_u *)&g_14aab7e30;
    a1->f0x140_32 = 0x3f800000;
    v1 = sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 288)), 0.001f, 1);
    a1->f0x144_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 272) = 0;
    return v1;
}

uint64_t class_1461dcdf0::vf3(uint32_t a2)
{
    uint64_t v1, v2;
    void *v3, *v4;

    sub_145824480(this, a2);
    this->f0xbea0_64 = 0;
    this->f0xd20c_8 = 0;
    this->f0xd218_32 = 0;
    this->f0xcca0_32 = 0;
    this->f0xcf24_32 = 0;
    this->f0xd1a8_32 = 0;
    sub_141ab5760(this);
    this->f0xd214_32 = 0;
    this->f0xd1ac_64 = 0xbf8000000001ffff;
    this->f0xd1b4_16 = 0;
    this->f0xd1b6_8 = 0;
    this->f0xd1c0_64 = 0xbf8000000001ffff;
    this->f0xd1c8_16 = 0;
    this->f0xd1ca_8 = 0;
    this->f0xd1d4_64 = 0xbf8000000001ffff;
    this->f0xd1dc_16 = 0;
    this->f0xd1de_8 = 0;
    this->f0xd1e8_64 = 0xbf8000000001ffff;
    this->f0xd1f0_16 = 0;
    this->f0xd1f2_8 = 0;
    *(uint64_u *)&g_1475963a8 = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x31a9d091, 165)));
    *(uint64_u *)&g_1475963b0 = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x226fa5cf, 165)));
    *(uint64_u *)&g_1475963b8 = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x175ab4e0, 165)));
    v1 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0xf861a908, 165)));
    v2 = *(uint64_u *)&g_1475963a8;
    *(uint64_u *)&g_1475963c0 = v1;
    v3 = ((char *)((void *)this)) + 0xb4e0;
    this->f0xb010_64 = v2;
    this->f0xbe98_32 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)this->f0xb524_8 << 2) + 0xb518);
    this->f0xbe9c_32 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)this->f0xb544_8 << 2) + 0xb538);
    sub_145824ae0(((struct s_1404cd4d0_0 *)(((char *)((void *)this)) + 40)), a2);
    v4 = ((char *)((void *)this)) + 112;
    ((struct class_1461d7020 *)((struct class_1461d7020 *)v4))->vf2();
    sub_1459a06c0(((struct class_1461d7020 *)(v4)), a2);
    this->f0xd228_16 = 0;
    this->f0xd211_8 = 1;
    this->f0xd1fc_32 = 0;
    this->f0xd204_64 = 0x1ffff;
    this->f0xd20d_32 = 0x1000000;
    sub_14007b780(((struct s_14007b770_0 *)(((char *)((void *)this)) + 0xbe7c)), 0.01f, 0.0001f, 0.0f, 0x3f800000);
    *(uint64_u *)&g_147596370 = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0xf43e88f9, 198)));
    *(uint64_u *)&g_147596378 = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x99961ce2, 198)));
    *(uint64_u *)&g_147596380 = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x4cda049d, 198)));
    *(uint64_u *)&g_147596388 = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0xc82e6f01, 198)));
    *(uint64_u *)&g_147596390 = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x1c67c014, 198)));
    *(uint64_u *)&g_1475962b4 = 0x65b9083bfa31af3c;
    *(uint32_u *)&g_1475962bc = 0x7e4cabaa;
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475962f0)), 0x6054849, 1.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147596300)), 0xb10301be, 1.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147596310)), 0xdeb56fb0, 1.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147596320)), 0xf4c959bf, 90.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147596330)), 0x109e9ae0, 60.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_1475962c8)), 0xae7499d5, 2500.0f);
    *(uint128_t *)(((char *)((void *)this)) + 0xc4e0) = 0;
    this->f0xc4f0_64 = 0xbf800000;
    sub_14007ca40(((struct s_14007b770_0 *)(((char *)((void *)this)) + 0xc4f8)), 0.1f, 0.1f);
    sub_1458259f0(((struct s_140ac6470_0 *)(v3)));
    sub_1458255d0(((struct s_141c9f780_0 *)(((char *)((void *)this)) + 0xbaa8)));
    return sub_145824aa0();
}

uint64_t sub_145824aa0(void)
{
    sub_145213d30(*(uint32_u *)&g_1475962b4, 0.0, 0);
    sub_145213d30(*(uint32_u *)&g_1475962b8, 0.0, 0);
    return sub_145213d30(*(uint32_u *)&g_1475962bc, 0.0, 0);
}

void sub_145824ae0(struct s_145824ae0_0 *a1, uint32_t a2)
{
    struct s_1414ea9b0_0 *v1;

    sub_1458244c0(a1, a2);
    v1 = (struct s_1414ea9b0_0 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1414ea9b0(v1, 0);
    }
    a1->f0x20_64 = 0;
    a1->f0x40_32 = 0x12215bc9;
    a1->f0x18_64 = *(uint64_u *)&g_14aab7e28;
    sub_141bafb10(a1); return;
}

uint64_t sub_145824b30(void)
{
    uint32_t v1, v2, v4;
    uint64_t v3;

    sub_145824cc0();
    v1 = *(uint32_u *)(g_1499fc7a0 + ((uint64_t)*(uint8_t *)&g_1499fc7ac << 2));
    v2 = *(uint32_u *)(g_1499fc7b0 + ((uint64_t)*(uint8_t *)&g_1499fc7bc << 2));
    v3 = *(uint8_t *)&g_1499fc81c;
    *(float_u *)&g_14aa557cc = f32_max_x86(*(float_u *)(g_1499fc790 + ((uint64_t)*(uint8_t *)&g_1499fc79c << 2)), *(float_u *)&g_14aa56d28);
    *(uint32_u *)&g_14aa55be0 = v1;
    v4 = *(uint32_u *)(g_1499fc810 + (v3 << 2));
    *(uint32_u *)&g_14aa55ff4 = v2;
    *(uint32_u *)&g_14aa56408 = v4;
    sub_140f089c0();
    *(uint32_u *)&g_14aa57354 = 0;
    sub_141c3cfa0(((struct class_1461ddc20 *)(&g_14aa56410)), 20, 128, 32);
    ((struct class_1461dda40 *)((struct class_1461dda40 *)&g_14aa56410))->vf1(f32_to_i32_trunc(*(float_u *)(g_1499fc770 + ((uint64_t)*(uint8_t *)&g_1499fc77c << 2))));
    sub_141c3cfa0(((struct class_1461ddc20 *)(&g_14aa56540)), 11, 128, 32);
    sub_145824ef0(((struct class_1461dda40 *)(&g_14aa56540)), f32_to_i32_trunc(*(float_u *)(g_1499fc760 + ((uint64_t)*(uint8_t *)&g_1499fc76c << 2))));
    sub_145271bd0(((struct s_140004c80_0 *)(&g_1475a00c0)), 0xfd609fc7);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_1475a00f8)), 0x5fc15a8d);
    sub_141c3cfa0(((struct class_1461ddc20 *)(&g_14aa56620)), 2, 128, 32);
    return sub_145824c80(((struct class_1461dda40 *)(&g_14aa56620)), f32_to_i32_trunc(*(float_u *)(g_1499fc780 + ((uint64_t)*(uint8_t *)&g_1499fc78c << 2))));
}

uint64_t sub_145824c80(struct s_145824c80_0 *a1, uint32_t a2)
{
    a1->f0x30_32 = a2;
    memset(((void *)(a1->f0x20_64)), 0, (uint64_t)a1->f0x1c_32 << 1);
    return ((uint64_t)(sub_141ab5c70(a1, 0, 16, (uint8_t)*(uint32_u *)(*(uint64_u *)&g_1475a0800 + 12))));
}

void sub_145824cc0(void)
{
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa56e24 != 0), 0)) {
        sub_144f89a80(((struct s_1400f64e0_0 *)(&g_14aa56d40)));
    } else {
        sub_1458a9f50(((struct s_1400f64e0_0 *)(&g_14aa56d40)), -1.0f);
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa56ff4 != 0), 0)) {
        sub_144f89a80(((struct s_1400f64e0_0 *)(&g_14aa56f10)));
    } else {
        sub_1458a9f50(((struct s_1400f64e0_0 *)(&g_14aa56f10)), -1.0f);
    }
    *(uint64_u *)&g_14aa570e0 = 0;
    *(uint32_u *)&g_14aa56d20 = 0;
    *(uint32_u *)&g_14aa557c8 = 0;
    *(uint32_u *)&g_14aa553c4 = 0;
    *(uint8_t *)&g_14aa557d0 = 0;
    sub_140f089c0();
    *(uint32_u *)&g_14aa57354 = 0;
    sub_140893200(&g_1499fc870); return;
}

void sub_145824d60(struct s_145824d60_0 *a1)
{
    struct s_145824d60_32 *v1, *v5, *v9, *v13, *v17, *v21;
    void *v2, *v6, *v10, *v14, *v18, *v22;
    uint32_t v3, v7, v8, v11, v15, v16, v19, v23, v24;
    uint64_t v4, v12, v20;

    if ((uint8_t)sub_141c9f780(a1, 0x7c7177c4) == 0) {
        return;
    }
    v1 = (struct s_145824d60_32 *)a1->f0x0_64;
    v2 = ((char *)((void *)a1)) + 24;
    v3 = (uint32_t)sub_145546f50(v1, 0x89110889);
    if (__builtin_expect(!!((int32_t)v3 < 0 || v1 == NULL || v1->f0x8_32 <= v3), 0)) {
        v4 = 0xffffffff;
    } else {
        v4 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v3 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v2)), v4);
    v5 = (struct s_145824d60_32 *)a1->f0x0_64;
    v6 = ((char *)((void *)a1)) + 80;
    v7 = (uint32_t)sub_145546f50(v5, 0x3ee991c1);
    if ((int32_t)v7 < 0 || v5 == NULL || v5->f0x8_32 <= v7) {
        v8 = 0xffffffff;
    } else {
        v8 = *(uint32_u *)(((char *)((void *)v5)) + ((uint64_t)v7 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v6)), v8);
    v9 = (struct s_145824d60_32 *)a1->f0x0_64;
    v10 = ((char *)((void *)a1)) + 136;
    v11 = (uint32_t)sub_145546f50(v9, 0xd95d9add);
    if (__builtin_expect(!!((int32_t)v11 < 0 || v9 == NULL || v9->f0x8_32 <= v11), 0)) {
        v12 = 0xffffffff;
    } else {
        v12 = *(uint32_u *)(((char *)((void *)v9)) + ((uint64_t)v11 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v10)), v12);
    v13 = (struct s_145824d60_32 *)a1->f0x0_64;
    v14 = ((char *)((void *)a1)) + 192;
    v15 = (uint32_t)sub_145546f50(v13, 0x41c1fc0c);
    if ((int32_t)v15 < 0 || v13 == NULL || v13->f0x8_32 <= v15) {
        v16 = 0xffffffff;
    } else {
        v16 = *(uint32_u *)(((char *)((void *)v13)) + ((uint64_t)v15 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v14)), v16);
    v17 = (struct s_145824d60_32 *)a1->f0x0_64;
    v18 = ((char *)((void *)a1)) + 248;
    v19 = (uint32_t)sub_145546f50(v17, 0x5f124b7e);
    if (__builtin_expect(!!((int32_t)v19 < 0 || v17 == NULL || v17->f0x8_32 <= v19), 0)) {
        v20 = 0xffffffff;
    } else {
        v20 = *(uint32_u *)(((char *)((void *)v17)) + ((uint64_t)v19 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v18)), v20);
    v21 = (struct s_145824d60_32 *)a1->f0x0_64;
    v22 = ((char *)((void *)a1)) + 304;
    v23 = (uint32_t)sub_145546f50(v21, 0x9cabde4c);
    if ((int32_t)v23 < 0 || v21 == NULL || v21->f0x8_32 <= v23) {
        v24 = 0xffffffff;
    } else {
        v24 = *(uint32_u *)(((char *)((void *)v21)) + ((uint64_t)v23 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v22)), v24); return;
}

int8_t sub_145824ef0(struct s_145824ef0_0 *a1, uint32_t a2)
{
    v256_t v1, v2;

    a1->f0x30_32 = a2;
    sub_141ab5c70(a1, 0, 16, (uint8_t)*(uint32_u *)(*(uint64_u *)&g_149e2ff60 + 12));
    sub_141ab5c70(a1, 2, 8, (uint8_t)*(uint32_u *)(*(uint64_u *)&g_1499faa30 + 12));
    sub_141ab5c70(a1, 3, 4, (uint8_t)*(uint32_u *)(*(uint64_u *)&g_1499fc598 + 12));
    sub_141ab5c70(a1, 5, 15, (uint8_t)*(uint32_u *)(*(uint64_u *)&g_1499fbc98 + 12));
    sub_141ab5c70(a1, 4, 15, (uint8_t)*(uint32_u *)(*(uint64_u *)&g_1499fbc50 + 12));
    sub_141ab5c70(a1, 6, 5, (uint8_t)*(uint32_u *)(*(uint64_u *)&g_1499faf90 + 12));
    sub_141ab5c70(a1, 7, 5, (uint8_t)*(uint32_u *)(*(uint64_u *)&g_1499fa498 + 12));
    sub_141ab5c70(a1, 8, 5, (uint8_t)*(uint32_u *)(*(uint64_u *)&g_1499fb408 + 12));
    sub_141ab5c70(a1, 9, 5, (uint8_t)*(uint32_u *)(*(uint64_u *)&g_1499fb0a0 + 12));
    sub_141ab5c70(a1, 10, 4, 4);
    sub_141ab5c70(a1, 1, 8, 255);
    a1->f0x98_64 = 0;
    a1->f0x84_32 = 11;
    *(uint128_u *)(((char *)((void *)a1)) + 136) = 0;
    v1 = v_shuffle64x4(zext256_64((uint64_t)a1), zext256_64((uint64_t)a1), 0, 0, 0, 0);
    v2 = v_add64x4(v1, *(v256_u *)&g_14615b820);
    *(v256_u *)(((char *)((void *)a1)) + 160) = v_add64x4(v1, *(v256_u *)&g_14615b800);
    *(v256_u *)(((char *)((void *)a1)) + 192) = v2;
    ((void (*)(FD_ANYARGS))sub_1417ae840)(&g_14759fd18, 0xc7324816, 8, 255);
    sub_1417ae840(&g_14759fd20, 0xd85ea6f6);
    sub_1417ae840(&g_14759fd28, 0x898993f0);
    sub_1417ae840(&g_14759fd30, 0x101f35a9);
    return sub_140e12db0(((struct s_1407ab840_0 *)(&g_14759fd38)), 0x16a23d61, 60.0f);
}

void sub_1458250f0(void)
{
    uint16_t v1, v4, v5, v7, v15;
    uint64_t v2, v6, v10, v12, v14, v16;
    void *v3, *v8, *v17;
    uint32_t v9, v11, v13;

    sub_145271bd0(((struct s_140004c80_0 *)(&g_147599d10)), 0x4b95bbfd);
    *(uint64_u *)&g_147599d50 = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x8b1d97d4, 167)));
    v1 = *(uint16_u *)&g_147599cd8;
    if (v1 != *(uint16_u *)&g_147599cda) {
        v2 = v1;
    } else {
        sub_145832320(((struct s_140145b90_0 *)(&g_147599cd0)), (uint64_t)v1 + 16, v1);
        v2 = *(uint16_u *)&g_147599cd8;
    }
    v3 = *(ptr_u *)&g_147599cd0;
    *(uint16_u *)&g_147599cd8 = v2 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v2 << 2)) = 14;
    v4 = *(uint16_u *)&g_147599cb8;
    v5 = *(uint16_u *)&g_147599cba;
    if (v4 != v5) {
        v6 = v4;
        v7 = v5;
    } else {
        sub_145832320(((struct s_140145b90_0 *)(&g_147599cb0)), (uint64_t)v4 + 16, v4);
        v6 = *(uint16_u *)&g_147599cb8;
        v7 = *(uint16_u *)&g_147599cba;
    }
    v9 = v6 + 1;
    v8 = *(ptr_u *)&g_147599cb0;
    *(uint16_u *)&g_147599cb8 = v9;
    *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v6 << 2)) = 24;
    if (__builtin_expect(!!((uint16_t)v9 == v7), 0)) {
        sub_145832320(((struct s_140145b90_0 *)(&g_147599cb0)), (uint64_t)v7 + 16, v7);
        v10 = *(uint16_u *)&g_147599cb8;
        v8 = *(ptr_u *)&g_147599cb0;
        v7 = *(uint16_u *)&g_147599cba;
    } else {
        v10 = v9;
    }
    v11 = v10 + 1;
    *(uint16_u *)&g_147599cb8 = v11;
    *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v10 << 2)) = 15;
    if (__builtin_expect(!!((uint16_t)v11 == v7), 0)) {
        sub_145832320(((struct s_140145b90_0 *)(&g_147599cb0)), (uint64_t)v7 + 16, v7);
        v12 = *(uint16_u *)&g_147599cb8;
        v8 = *(ptr_u *)&g_147599cb0;
        v7 = *(uint16_u *)&g_147599cba;
    } else {
        v12 = v11;
    }
    v13 = v12 + 1;
    *(uint16_u *)&g_147599cb8 = v13;
    *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v12 << 2)) = 20;
    if (__builtin_expect(!!((uint16_t)v13 == v7), 0)) {
        sub_145832320(((struct s_140145b90_0 *)(&g_147599cb0)), (uint64_t)v7 + 16, v7);
        v14 = *(uint16_u *)&g_147599cb8;
        v8 = *(ptr_u *)&g_147599cb0;
    } else {
        v14 = v13;
    }
    *(uint16_u *)&g_147599cb8 = v14 + 1;
    *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v14 << 2)) = 6;
    v15 = *(uint16_u *)&g_147599c98;
    if (v15 != *(uint16_u *)&g_147599c9a) {
        v16 = v15;
    } else {
        sub_145832320(((struct s_140145b90_0 *)(&g_147599c90)), (uint64_t)v15 + 16, v15);
        v16 = *(uint16_u *)&g_147599c98;
    }
    v17 = *(ptr_u *)&g_147599c90;
    *(uint16_u *)&g_147599c98 = v16 + 1;
    *(uint32_u *)(((char *)(v17)) + ((uint64_t)(uint16_t)v16 << 2)) = 12;
    return;
}

uint64_t sub_1458252f0(struct s_1458252f0_0 *a1)
{
    uint64_t v1, v5, v13, v21, v29, v37, v45;
    struct s_1458252f0_32 *v2, *v6, *v10, *v14, *v18, *v22, *v26, *v30, *v34, *v38, *v42, *v46;
    void *v3, *v7, *v11, *v15, *v19, *v23, *v27, *v31, *v35, *v39, *v43, *v47;
    uint32_t v4, v8, v9, v12, v16, v17, v20, v24, v25, v28, v32, v33, v36, v40, v41, v44, v48, v49;

    v1 = sub_140ac6470(a1, 0x45cdee2b);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_1458252f0_32 *)a1->f0x0_64;
    v3 = ((char *)((void *)a1)) + 24;
    v4 = (uint32_t)sub_1419c1280(v2, 0xed435a50);
    if (__builtin_expect(!!((int32_t)v4 < 0 || v2 == NULL || v2->f0x8_32 <= v4), 0)) {
        v5 = 0xffffffff;
    } else {
        v5 = *(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)v4 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v3)), v5);
    v6 = (struct s_1458252f0_32 *)a1->f0x0_64;
    v7 = ((char *)((void *)a1)) + 40;
    v8 = (uint32_t)sub_1419c1280(v6, 0xb9ca5347);
    if ((int32_t)v8 < 0 || v6 == NULL || v6->f0x8_32 <= v8) {
        v9 = 0xffffffff;
    } else {
        v9 = *(uint32_u *)(((char *)((void *)v6)) + ((uint64_t)v8 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v7)), v9);
    v10 = (struct s_1458252f0_32 *)a1->f0x0_64;
    v11 = ((char *)((void *)a1)) + 56;
    v12 = (uint32_t)sub_1419c1280(v10, 0xee8a9e3);
    if (__builtin_expect(!!((int32_t)v12 < 0 || v10 == NULL || v10->f0x8_32 <= v12), 0)) {
        v13 = 0xffffffff;
    } else {
        v13 = *(uint32_u *)(((char *)((void *)v10)) + ((uint64_t)v12 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v11)), v13);
    v14 = (struct s_1458252f0_32 *)a1->f0x0_64;
    v15 = ((char *)((void *)a1)) + 72;
    v16 = (uint32_t)sub_1419c1280(v14, 0x54a5df92);
    if ((int32_t)v16 < 0 || v14 == NULL || v14->f0x8_32 <= v16) {
        v17 = 0xffffffff;
    } else {
        v17 = *(uint32_u *)(((char *)((void *)v14)) + ((uint64_t)v16 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v15)), v17);
    v18 = (struct s_1458252f0_32 *)a1->f0x0_64;
    v19 = ((char *)((void *)a1)) + 88;
    v20 = (uint32_t)sub_1419c1280(v18, 0xeefdd244);
    if (__builtin_expect(!!((int32_t)v20 < 0 || v18 == NULL || v18->f0x8_32 <= v20), 0)) {
        v21 = 0xffffffff;
    } else {
        v21 = *(uint32_u *)(((char *)((void *)v18)) + ((uint64_t)v20 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v19)), v21);
    v22 = (struct s_1458252f0_32 *)a1->f0x0_64;
    v23 = ((char *)((void *)a1)) + 104;
    v24 = (uint32_t)sub_1419c1280(v22, 0x2a0a22ee);
    if ((int32_t)v24 < 0 || v22 == NULL || v22->f0x8_32 <= v24) {
        v25 = 0xffffffff;
    } else {
        v25 = *(uint32_u *)(((char *)((void *)v22)) + ((uint64_t)v24 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v23)), v25);
    v26 = (struct s_1458252f0_32 *)a1->f0x0_64;
    v27 = ((char *)((void *)a1)) + 120;
    v28 = (uint32_t)sub_1419c1280(v26, 0xb10d3469);
    if (__builtin_expect(!!((int32_t)v28 < 0 || v26 == NULL || v26->f0x8_32 <= v28), 0)) {
        v29 = 0xffffffff;
    } else {
        v29 = *(uint32_u *)(((char *)((void *)v26)) + ((uint64_t)v28 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v27)), v29);
    v30 = (struct s_1458252f0_32 *)a1->f0x0_64;
    v31 = ((char *)((void *)a1)) + 136;
    v32 = (uint32_t)sub_1419c1280(v30, 0x1662db44);
    if ((int32_t)v32 < 0 || v30 == NULL || v30->f0x8_32 <= v32) {
        v33 = 0xffffffff;
    } else {
        v33 = *(uint32_u *)(((char *)((void *)v30)) + ((uint64_t)v32 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v31)), v33);
    v34 = (struct s_1458252f0_32 *)a1->f0x0_64;
    v35 = ((char *)((void *)a1)) + 152;
    v36 = (uint32_t)sub_1419c1280(v34, 0x4852550e);
    if (__builtin_expect(!!((int32_t)v36 < 0 || v34 == NULL || v34->f0x8_32 <= v36), 0)) {
        v37 = 0xffffffff;
    } else {
        v37 = *(uint32_u *)(((char *)((void *)v34)) + ((uint64_t)v36 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v35)), v37);
    v38 = (struct s_1458252f0_32 *)a1->f0x0_64;
    v39 = ((char *)((void *)a1)) + 168;
    v40 = (uint32_t)sub_1419c1280(v38, 0x8d3f7b16);
    if ((int32_t)v40 < 0 || v38 == NULL || v38->f0x8_32 <= v40) {
        v41 = 0xffffffff;
    } else {
        v41 = *(uint32_u *)(((char *)((void *)v38)) + ((uint64_t)v40 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v39)), v41);
    v42 = (struct s_1458252f0_32 *)a1->f0x0_64;
    v43 = ((char *)((void *)a1)) + 184;
    v44 = (uint32_t)sub_1419c1280(v42, 0xed12d91b);
    if (__builtin_expect(!!((int32_t)v44 < 0 || v42 == NULL || v42->f0x8_32 <= v44), 0)) {
        v45 = 0xffffffff;
    } else {
        v45 = *(uint32_u *)(((char *)((void *)v42)) + ((uint64_t)v44 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v43)), v45);
    v46 = (struct s_1458252f0_32 *)a1->f0x0_64;
    v47 = ((char *)((void *)a1)) + 200;
    v48 = (uint32_t)sub_1419c1280(v46, 0x6c728f36);
    if ((int32_t)v48 < 0 || v46 == NULL || v46->f0x8_32 <= v48) {
        v49 = 0xffffffff;
    } else {
        v49 = *(uint32_u *)(((char *)((void *)v46)) + ((uint64_t)v48 << 3) + 16);
    }
    return sub_141ab60f0(((struct s_1407ab840_0 *)(v47)), v49);
}

void sub_1458255d0(struct s_1458255d0_0 *a1)
{
    struct s_1458255d0_32 *v1, *v5, *v9, *v13, *v17, *v21, *v25, *v29, *v33, *v37, *v41, *v45, *v49, *v53,
        *v57, *v61, *v65;
    void *v2, *v6, *v10, *v14, *v18, *v22, *v26, *v30, *v34, *v38, *v42, *v46, *v50, *v54, *v58, *v62,
        *v66;
    uint32_t v3, v7, v8, v11, v15, v16, v19, v23, v24, v27, v31, v32, v35, v39, v40, v43, v47, v48, v51,
        v55, v56, v59, v63, v64, v67;
    uint64_t v4, v12, v20, v28, v36, v44, v52, v60, v68;

    if ((uint8_t)sub_141c9f780(a1, 0x4f7d62b3) == 0) {
        return;
    }
    v1 = (struct s_1458255d0_32 *)a1->f0x0_64;
    v2 = ((char *)((void *)a1)) + 24;
    v3 = (uint32_t)sub_145546f50(v1, 0x65365dad);
    if (__builtin_expect(!!((int32_t)v3 < 0 || v1 == NULL || v1->f0x8_32 <= v3), 0)) {
        v4 = 0xffffffff;
    } else {
        v4 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v3 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v2)), v4);
    v5 = (struct s_1458255d0_32 *)a1->f0x0_64;
    v6 = ((char *)((void *)a1)) + 80;
    v7 = (uint32_t)sub_145546f50(v5, 0x2b7bfc60);
    if ((int32_t)v7 < 0 || v5 == NULL || v5->f0x8_32 <= v7) {
        v8 = 0xffffffff;
    } else {
        v8 = *(uint32_u *)(((char *)((void *)v5)) + ((uint64_t)v7 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v6)), v8);
    v9 = (struct s_1458255d0_32 *)a1->f0x0_64;
    v10 = ((char *)((void *)a1)) + 136;
    v11 = (uint32_t)sub_145546f50(v9, 0xa86ac7f1);
    if (__builtin_expect(!!((int32_t)v11 < 0 || v9 == NULL || v9->f0x8_32 <= v11), 0)) {
        v12 = 0xffffffff;
    } else {
        v12 = *(uint32_u *)(((char *)((void *)v9)) + ((uint64_t)v11 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v10)), v12);
    v13 = (struct s_1458255d0_32 *)a1->f0x0_64;
    v14 = ((char *)((void *)a1)) + 192;
    v15 = (uint32_t)sub_145546f50(v13, 0x4e371e76);
    if ((int32_t)v15 < 0 || v13 == NULL || v13->f0x8_32 <= v15) {
        v16 = 0xffffffff;
    } else {
        v16 = *(uint32_u *)(((char *)((void *)v13)) + ((uint64_t)v15 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v14)), v16);
    v17 = (struct s_1458255d0_32 *)a1->f0x0_64;
    v18 = ((char *)((void *)a1)) + 248;
    v19 = (uint32_t)sub_145546f50(v17, 0x7aad2d93);
    if (__builtin_expect(!!((int32_t)v19 < 0 || v17 == NULL || v17->f0x8_32 <= v19), 0)) {
        v20 = 0xffffffff;
    } else {
        v20 = *(uint32_u *)(((char *)((void *)v17)) + ((uint64_t)v19 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v18)), v20);
    v21 = (struct s_1458255d0_32 *)a1->f0x0_64;
    v22 = ((char *)((void *)a1)) + 304;
    v23 = (uint32_t)sub_145546f50(v21, 0xb97a435f);
    if ((int32_t)v23 < 0 || v21 == NULL || v21->f0x8_32 <= v23) {
        v24 = 0xffffffff;
    } else {
        v24 = *(uint32_u *)(((char *)((void *)v21)) + ((uint64_t)v23 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v22)), v24);
    v25 = (struct s_1458255d0_32 *)a1->f0x0_64;
    v26 = ((char *)((void *)a1)) + 360;
    v27 = (uint32_t)sub_145546f50(v25, 0x9cdac4de);
    if (__builtin_expect(!!((int32_t)v27 < 0 || v25 == NULL || v25->f0x8_32 <= v27), 0)) {
        v28 = 0xffffffff;
    } else {
        v28 = *(uint32_u *)(((char *)((void *)v25)) + ((uint64_t)v27 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v26)), v28);
    v29 = (struct s_1458255d0_32 *)a1->f0x0_64;
    v30 = ((char *)((void *)a1)) + 416;
    v31 = (uint32_t)sub_145546f50(v29, 0x2f12b1e);
    if ((int32_t)v31 < 0 || v29 == NULL || v29->f0x8_32 <= v31) {
        v32 = 0xffffffff;
    } else {
        v32 = *(uint32_u *)(((char *)((void *)v29)) + ((uint64_t)v31 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v30)), v32);
    v33 = (struct s_1458255d0_32 *)a1->f0x0_64;
    v34 = ((char *)((void *)a1)) + 472;
    v35 = (uint32_t)sub_145546f50(v33, 0x8e6e4cf0);
    if (__builtin_expect(!!((int32_t)v35 < 0 || v33 == NULL || v33->f0x8_32 <= v35), 0)) {
        v36 = 0xffffffff;
    } else {
        v36 = *(uint32_u *)(((char *)((void *)v33)) + ((uint64_t)v35 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v34)), v36);
    v37 = (struct s_1458255d0_32 *)a1->f0x0_64;
    v38 = ((char *)((void *)a1)) + 528;
    v39 = (uint32_t)sub_145546f50(v37, 0x8b78b0b4);
    if ((int32_t)v39 < 0 || v37 == NULL || v37->f0x8_32 <= v39) {
        v40 = 0xffffffff;
    } else {
        v40 = *(uint32_u *)(((char *)((void *)v37)) + ((uint64_t)v39 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v38)), v40);
    v41 = (struct s_1458255d0_32 *)a1->f0x0_64;
    v42 = ((char *)((void *)a1)) + 584;
    v43 = (uint32_t)sub_145546f50(v41, 0x871ab07a);
    if (__builtin_expect(!!((int32_t)v43 < 0 || v41 == NULL || v41->f0x8_32 <= v43), 0)) {
        v44 = 0xffffffff;
    } else {
        v44 = *(uint32_u *)(((char *)((void *)v41)) + ((uint64_t)v43 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v42)), v44);
    v45 = (struct s_1458255d0_32 *)a1->f0x0_64;
    v46 = ((char *)((void *)a1)) + 640;
    v47 = (uint32_t)sub_145546f50(v45, 0x2bc04556);
    if ((int32_t)v47 < 0 || v45 == NULL || v45->f0x8_32 <= v47) {
        v48 = 0xffffffff;
    } else {
        v48 = *(uint32_u *)(((char *)((void *)v45)) + ((uint64_t)v47 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v46)), v48);
    v49 = (struct s_1458255d0_32 *)a1->f0x0_64;
    v50 = ((char *)((void *)a1)) + 696;
    v51 = (uint32_t)sub_145546f50(v49, 0xc23feea);
    if (__builtin_expect(!!((int32_t)v51 < 0 || v49 == NULL || v49->f0x8_32 <= v51), 0)) {
        v52 = 0xffffffff;
    } else {
        v52 = *(uint32_u *)(((char *)((void *)v49)) + ((uint64_t)v51 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v50)), v52);
    v53 = (struct s_1458255d0_32 *)a1->f0x0_64;
    v54 = ((char *)((void *)a1)) + 752;
    v55 = (uint32_t)sub_145546f50(v53, 0x2f0202);
    if ((int32_t)v55 < 0 || v53 == NULL || v53->f0x8_32 <= v55) {
        v56 = 0xffffffff;
    } else {
        v56 = *(uint32_u *)(((char *)((void *)v53)) + ((uint64_t)v55 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v54)), v56);
    v57 = (struct s_1458255d0_32 *)a1->f0x0_64;
    v58 = ((char *)((void *)a1)) + 808;
    v59 = (uint32_t)sub_145546f50(v57, 0xea11f8f9);
    if (__builtin_expect(!!((int32_t)v59 < 0 || v57 == NULL || v57->f0x8_32 <= v59), 0)) {
        v60 = 0xffffffff;
    } else {
        v60 = *(uint32_u *)(((char *)((void *)v57)) + ((uint64_t)v59 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v58)), v60);
    v61 = (struct s_1458255d0_32 *)a1->f0x0_64;
    v62 = ((char *)((void *)a1)) + 864;
    v63 = (uint32_t)sub_145546f50(v61, 0x9bc98e60);
    if ((int32_t)v63 < 0 || v61 == NULL || v61->f0x8_32 <= v63) {
        v64 = 0xffffffff;
    } else {
        v64 = *(uint32_u *)(((char *)((void *)v61)) + ((uint64_t)v63 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v62)), v64);
    v65 = (struct s_1458255d0_32 *)a1->f0x0_64;
    v66 = ((char *)((void *)a1)) + 920;
    v67 = (uint32_t)sub_145546f50(v65, 0xc5d73a2e);
    if (__builtin_expect(!!((int32_t)v67 < 0 || v65 == NULL || v65->f0x8_32 <= v67), 0)) {
        v68 = 0xffffffff;
    } else {
        v68 = *(uint32_u *)(((char *)((void *)v65)) + ((uint64_t)v67 << 3) + 16);
    }
    sub_144f86e10(((struct s_140004c80_0 *)(v66)), v68); return;
}

void sub_1458259f0(struct s_1458259f0_0 *a1)
{
    struct s_1458259f0_32 *v1, *v5, *v9, *v13, *v17, *v21, *v25, *v29, *v33, *v37, *v41, *v45, *v49, *v53,
        *v57, *v61, *v65, *v69, *v73, *v77, *v81, *v85, *v89, *v93, *v97, *v101, *v105, *v109, *v113,
        *v117, *v121, *v125, *v129, *v133, *v137, *v141, *v145, *v149, *v153, *v157, *v161, *v165, *v169,
        *v173, *v177, *v181, *v185, *v189, *v193, *v197, *v201, *v205, *v209, *v213, *v217, *v221, *v225,
        *v229, *v233, *v237, *v241, *v245, *v249, *v253, *v257, *v261, *v265, *v269, *v273, *v277, *v281,
        *v285, *v289, *v293, *v297, *v301, *v305, *v309, *v313, *v317, *v321, *v325, *v329, *v333, *v337,
        *v341, *v345, *v349, *v353, *v357, *v361;
    void *v2, *v6, *v10, *v14, *v18, *v22, *v26, *v30, *v34, *v38, *v42, *v46, *v50, *v54, *v58, *v62,
        *v66, *v70, *v74, *v78, *v82, *v86, *v90, *v94, *v98, *v102, *v106, *v110, *v114, *v118, *v122,
        *v126, *v130, *v134, *v138, *v142, *v146, *v150, *v154, *v158, *v162, *v166, *v170, *v174, *v178,
        *v182, *v186, *v190, *v194, *v198, *v202, *v206, *v210, *v214, *v218, *v222, *v226, *v230, *v234,
        *v238, *v242, *v246, *v250, *v254, *v258, *v262, *v266, *v270, *v274, *v278, *v282, *v286, *v290,
        *v294, *v298, *v302, *v306, *v310, *v314, *v318, *v322, *v326, *v330, *v334, *v338, *v342, *v346,
        *v350, *v354, *v358, *v362;
    uint32_t v3, v7, v8, v11, v15, v16, v19, v23, v24, v27, v31, v32, v35, v39, v40, v43, v47, v48, v51,
        v55, v56, v59, v63, v64, v67, v71, v72, v75, v79, v80, v83, v87, v88, v91, v95, v96, v99, v103,
        v104, v107, v111, v112, v115, v119, v120, v123, v127, v128, v131, v135, v136, v139, v143, v144,
        v147, v151, v152, v155, v159, v160, v163, v167, v168, v171, v175, v176, v179, v183, v184, v187,
        v191, v192, v195, v199, v200, v203, v207, v208, v211, v215, v216, v219, v223, v224, v227, v231,
        v232, v235, v239, v240, v243, v247, v248, v251, v255, v256, v259, v263, v264, v267, v271, v272,
        v275, v279, v280, v283, v287, v288, v291, v295, v296, v299, v303, v304, v307, v311, v312, v315,
        v319, v320, v323, v327, v328, v331, v335, v336, v339, v343, v344, v347, v351, v352, v355, v359,
        v360, v363;
    uint64_t v4, v12, v20, v28, v36, v44, v52, v60, v68, v76, v84, v92, v100, v108, v116, v124, v132,
        v140, v148, v156, v164, v172, v180, v188, v196, v204, v212, v220, v228, v236, v244, v252, v260,
        v268, v276, v284, v292, v300, v308, v316, v324, v332, v340, v348, v356, v364;

    if ((uint8_t)sub_140ac6470(a1, 0xb567e87e) == 0) {
        return;
    }
    v1 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v2 = ((char *)((void *)a1)) + 24;
    v3 = (uint32_t)sub_1419c1280(v1, 0x3430a01d);
    if (__builtin_expect(!!((int32_t)v3 < 0 || v1 == NULL || v1->f0x8_32 <= v3), 0)) {
        v4 = 0xffffffff;
    } else {
        v4 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v3 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v2)), v4);
    v5 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v6 = ((char *)((void *)a1)) + 40;
    v7 = (uint32_t)sub_1419c1280(v5, 0x8c52ec24);
    if ((int32_t)v7 < 0 || v5 == NULL || v5->f0x8_32 <= v7) {
        v8 = 0xffffffff;
    } else {
        v8 = *(uint32_u *)(((char *)((void *)v5)) + ((uint64_t)v7 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v6)), v8);
    v9 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v10 = ((char *)((void *)a1)) + 56;
    v11 = (uint32_t)sub_1419c1280(v9, 0x483d6ad6);
    if (__builtin_expect(!!((int32_t)v11 < 0 || v9 == NULL || v9->f0x8_32 <= v11), 0)) {
        v12 = 0xffffffff;
    } else {
        v12 = *(uint32_u *)(((char *)((void *)v9)) + ((uint64_t)v11 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v10)), v12);
    v13 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v14 = ((char *)((void *)a1)) + 72;
    v15 = (uint32_t)sub_1419c1280(v13, 0xbfdc7a46);
    if ((int32_t)v15 < 0 || v13 == NULL || v13->f0x8_32 <= v15) {
        v16 = 0xffffffff;
    } else {
        v16 = *(uint32_u *)(((char *)((void *)v13)) + ((uint64_t)v15 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v14)), v16);
    v17 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v18 = ((char *)((void *)a1)) + 88;
    v19 = (uint32_t)sub_1419c1280(v17, 0xbc30b77e);
    if (__builtin_expect(!!((int32_t)v19 < 0 || v17 == NULL || v17->f0x8_32 <= v19), 0)) {
        v20 = 0xffffffff;
    } else {
        v20 = *(uint32_u *)(((char *)((void *)v17)) + ((uint64_t)v19 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v18)), v20);
    v21 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v22 = ((char *)((void *)a1)) + 104;
    v23 = (uint32_t)sub_1419c1280(v21, 0x42a5ee37);
    if ((int32_t)v23 < 0 || v21 == NULL || v21->f0x8_32 <= v23) {
        v24 = 0xffffffff;
    } else {
        v24 = *(uint32_u *)(((char *)((void *)v21)) + ((uint64_t)v23 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v22)), v24);
    v25 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v26 = ((char *)((void *)a1)) + 120;
    v27 = (uint32_t)sub_1419c1280(v25, 0x7ff74d31);
    if (__builtin_expect(!!((int32_t)v27 < 0 || v25 == NULL || v25->f0x8_32 <= v27), 0)) {
        v28 = 0xffffffff;
    } else {
        v28 = *(uint32_u *)(((char *)((void *)v25)) + ((uint64_t)v27 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v26)), v28);
    v29 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v30 = ((char *)((void *)a1)) + 136;
    v31 = (uint32_t)sub_1419c1280(v29, 0x287f0f0a);
    if ((int32_t)v31 < 0 || v29 == NULL || v29->f0x8_32 <= v31) {
        v32 = 0xffffffff;
    } else {
        v32 = *(uint32_u *)(((char *)((void *)v29)) + ((uint64_t)v31 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v30)), v32);
    v33 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v34 = ((char *)((void *)a1)) + 152;
    v35 = (uint32_t)sub_1419c1280(v33, 0x21cc6fba);
    if (__builtin_expect(!!((int32_t)v35 < 0 || v33 == NULL || v33->f0x8_32 <= v35), 0)) {
        v36 = 0xffffffff;
    } else {
        v36 = *(uint32_u *)(((char *)((void *)v33)) + ((uint64_t)v35 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v34)), v36);
    v37 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v38 = ((char *)((void *)a1)) + 168;
    v39 = (uint32_t)sub_1419c1280(v37, 0xadf4034c);
    if ((int32_t)v39 < 0 || v37 == NULL || v37->f0x8_32 <= v39) {
        v40 = 0xffffffff;
    } else {
        v40 = *(uint32_u *)(((char *)((void *)v37)) + ((uint64_t)v39 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v38)), v40);
    v41 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v42 = ((char *)((void *)a1)) + 184;
    v43 = (uint32_t)sub_1419c1280(v41, 0xf86c1a26);
    if (__builtin_expect(!!((int32_t)v43 < 0 || v41 == NULL || v41->f0x8_32 <= v43), 0)) {
        v44 = 0xffffffff;
    } else {
        v44 = *(uint32_u *)(((char *)((void *)v41)) + ((uint64_t)v43 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v42)), v44);
    v45 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v46 = ((char *)((void *)a1)) + 200;
    v47 = (uint32_t)sub_1419c1280(v45, 0x38683d4d);
    if ((int32_t)v47 < 0 || v45 == NULL || v45->f0x8_32 <= v47) {
        v48 = 0xffffffff;
    } else {
        v48 = *(uint32_u *)(((char *)((void *)v45)) + ((uint64_t)v47 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v46)), v48);
    v49 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v50 = ((char *)((void *)a1)) + 216;
    v51 = (uint32_t)sub_1419c1280(v49, 0xea30f095);
    if (__builtin_expect(!!((int32_t)v51 < 0 || v49 == NULL || v49->f0x8_32 <= v51), 0)) {
        v52 = 0xffffffff;
    } else {
        v52 = *(uint32_u *)(((char *)((void *)v49)) + ((uint64_t)v51 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v50)), v52);
    v53 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v54 = ((char *)((void *)a1)) + 232;
    v55 = (uint32_t)sub_1419c1280(v53, 0xfca93035);
    if ((int32_t)v55 < 0 || v53 == NULL || v53->f0x8_32 <= v55) {
        v56 = 0xffffffff;
    } else {
        v56 = *(uint32_u *)(((char *)((void *)v53)) + ((uint64_t)v55 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v54)), v56);
    v57 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v58 = ((char *)((void *)a1)) + 248;
    v59 = (uint32_t)sub_1419c1280(v57, 0x21e19c61);
    if (__builtin_expect(!!((int32_t)v59 < 0 || v57 == NULL || v57->f0x8_32 <= v59), 0)) {
        v60 = 0xffffffff;
    } else {
        v60 = *(uint32_u *)(((char *)((void *)v57)) + ((uint64_t)v59 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v58)), v60);
    v61 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v62 = ((char *)((void *)a1)) + 264;
    v63 = (uint32_t)sub_1419c1280(v61, 0x4949a34);
    if ((int32_t)v63 < 0 || v61 == NULL || v61->f0x8_32 <= v63) {
        v64 = 0xffffffff;
    } else {
        v64 = *(uint32_u *)(((char *)((void *)v61)) + ((uint64_t)v63 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v62)), v64);
    v65 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v66 = ((char *)((void *)a1)) + 280;
    v67 = (uint32_t)sub_1419c1280(v65, 0xcdd9b1da);
    if (__builtin_expect(!!((int32_t)v67 < 0 || v65 == NULL || v65->f0x8_32 <= v67), 0)) {
        v68 = 0xffffffff;
    } else {
        v68 = *(uint32_u *)(((char *)((void *)v65)) + ((uint64_t)v67 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v66)), v68);
    v69 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v70 = ((char *)((void *)a1)) + 296;
    v71 = (uint32_t)sub_1419c1280(v69, 0x5cb75a62);
    if ((int32_t)v71 < 0 || v69 == NULL || v69->f0x8_32 <= v71) {
        v72 = 0xffffffff;
    } else {
        v72 = *(uint32_u *)(((char *)((void *)v69)) + ((uint64_t)v71 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v70)), v72);
    v73 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v74 = ((char *)((void *)a1)) + 312;
    v75 = (uint32_t)sub_1419c1280(v73, 0xaaf486d1);
    if (__builtin_expect(!!((int32_t)v75 < 0 || v73 == NULL || v73->f0x8_32 <= v75), 0)) {
        v76 = 0xffffffff;
    } else {
        v76 = *(uint32_u *)(((char *)((void *)v73)) + ((uint64_t)v75 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v74)), v76);
    v77 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v78 = ((char *)((void *)a1)) + 328;
    v79 = (uint32_t)sub_1419c1280(v77, 0x7df825ba);
    if ((int32_t)v79 < 0 || v77 == NULL || v77->f0x8_32 <= v79) {
        v80 = 0xffffffff;
    } else {
        v80 = *(uint32_u *)(((char *)((void *)v77)) + ((uint64_t)v79 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v78)), v80);
    v81 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v82 = ((char *)((void *)a1)) + 344;
    v83 = (uint32_t)sub_1419c1280(v81, 0x567f9491);
    if (__builtin_expect(!!((int32_t)v83 < 0 || v81 == NULL || v81->f0x8_32 <= v83), 0)) {
        v84 = 0xffffffff;
    } else {
        v84 = *(uint32_u *)(((char *)((void *)v81)) + ((uint64_t)v83 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v82)), v84);
    v85 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v86 = ((char *)((void *)a1)) + 360;
    v87 = (uint32_t)sub_1419c1280(v85, 0xeaab9fad);
    if ((int32_t)v87 < 0 || v85 == NULL || v85->f0x8_32 <= v87) {
        v88 = 0xffffffff;
    } else {
        v88 = *(uint32_u *)(((char *)((void *)v85)) + ((uint64_t)v87 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v86)), v88);
    v89 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v90 = ((char *)((void *)a1)) + 376;
    v91 = (uint32_t)sub_1419c1280(v89, 0x22bacd01);
    if (__builtin_expect(!!((int32_t)v91 < 0 || v89 == NULL || v89->f0x8_32 <= v91), 0)) {
        v92 = 0xffffffff;
    } else {
        v92 = *(uint32_u *)(((char *)((void *)v89)) + ((uint64_t)v91 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v90)), v92);
    v93 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v94 = ((char *)((void *)a1)) + 392;
    v95 = (uint32_t)sub_1419c1280(v93, 0xed435a50);
    if ((int32_t)v95 < 0 || v93 == NULL || v93->f0x8_32 <= v95) {
        v96 = 0xffffffff;
    } else {
        v96 = *(uint32_u *)(((char *)((void *)v93)) + ((uint64_t)v95 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v94)), v96);
    v97 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v98 = ((char *)((void *)a1)) + 408;
    v99 = (uint32_t)sub_1419c1280(v97, 0xb9ca5347);
    if (__builtin_expect(!!((int32_t)v99 < 0 || v97 == NULL || v97->f0x8_32 <= v99), 0)) {
        v100 = 0xffffffff;
    } else {
        v100 = *(uint32_u *)(((char *)((void *)v97)) + ((uint64_t)v99 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v98)), v100);
    v101 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v102 = ((char *)((void *)a1)) + 424;
    v103 = (uint32_t)sub_1419c1280(v101, 0xee8a9e3);
    if ((int32_t)v103 < 0 || v101 == NULL || v101->f0x8_32 <= v103) {
        v104 = 0xffffffff;
    } else {
        v104 = *(uint32_u *)(((char *)((void *)v101)) + ((uint64_t)v103 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v102)), v104);
    v105 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v106 = ((char *)((void *)a1)) + 440;
    v107 = (uint32_t)sub_1419c1280(v105, 0x9e4ae298);
    if (__builtin_expect(!!((int32_t)v107 < 0 || v105 == NULL || v105->f0x8_32 <= v107), 0)) {
        v108 = 0xffffffff;
    } else {
        v108 = *(uint32_u *)(((char *)((void *)v105)) + ((uint64_t)v107 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v106)), v108);
    v109 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v110 = ((char *)((void *)a1)) + 456;
    v111 = (uint32_t)sub_1419c1280(v109, 0x71ab9ffc);
    if ((int32_t)v111 < 0 || v109 == NULL || v109->f0x8_32 <= v111) {
        v112 = 0xffffffff;
    } else {
        v112 = *(uint32_u *)(((char *)((void *)v109)) + ((uint64_t)v111 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v110)), v112);
    v113 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v114 = ((char *)((void *)a1)) + 472;
    v115 = (uint32_t)sub_1419c1280(v113, 0x2f39b325);
    if (__builtin_expect(!!((int32_t)v115 < 0 || v113 == NULL || v113->f0x8_32 <= v115), 0)) {
        v116 = 0xffffffff;
    } else {
        v116 = *(uint32_u *)(((char *)((void *)v113)) + ((uint64_t)v115 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v114)), v116);
    v117 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v118 = ((char *)((void *)a1)) + 488;
    v119 = (uint32_t)sub_1419c1280(v117, 0x8fbea2a0);
    if ((int32_t)v119 < 0 || v117 == NULL || v117->f0x8_32 <= v119) {
        v120 = 0xffffffff;
    } else {
        v120 = *(uint32_u *)(((char *)((void *)v117)) + ((uint64_t)v119 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v118)), v120);
    v121 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v122 = ((char *)((void *)a1)) + 504;
    v123 = (uint32_t)sub_1419c1280(v121, 0x8177ce61);
    if (__builtin_expect(!!((int32_t)v123 < 0 || v121 == NULL || v121->f0x8_32 <= v123), 0)) {
        v124 = 0xffffffff;
    } else {
        v124 = *(uint32_u *)(((char *)((void *)v121)) + ((uint64_t)v123 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v122)), v124);
    v125 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v126 = ((char *)((void *)a1)) + 520;
    v127 = (uint32_t)sub_1419c1280(v125, 0xdace72f1);
    if ((int32_t)v127 < 0 || v125 == NULL || v125->f0x8_32 <= v127) {
        v128 = 0xffffffff;
    } else {
        v128 = *(uint32_u *)(((char *)((void *)v125)) + ((uint64_t)v127 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v126)), v128);
    v129 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v130 = ((char *)((void *)a1)) + 536;
    v131 = (uint32_t)sub_1419c1280(v129, 0x7a748cc);
    if (__builtin_expect(!!((int32_t)v131 < 0 || v129 == NULL || v129->f0x8_32 <= v131), 0)) {
        v132 = 0xffffffff;
    } else {
        v132 = *(uint32_u *)(((char *)((void *)v129)) + ((uint64_t)v131 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v130)), v132);
    v133 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v134 = ((char *)((void *)a1)) + 552;
    v135 = (uint32_t)sub_1419c1280(v133, 0x94334d30);
    if ((int32_t)v135 < 0 || v133 == NULL || v133->f0x8_32 <= v135) {
        v136 = 0xffffffff;
    } else {
        v136 = *(uint32_u *)(((char *)((void *)v133)) + ((uint64_t)v135 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v134)), v136);
    v137 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v138 = ((char *)((void *)a1)) + 568;
    v139 = (uint32_t)sub_1419c1280(v137, 0xfbf75605);
    if (__builtin_expect(!!((int32_t)v139 < 0 || v137 == NULL || v137->f0x8_32 <= v139), 0)) {
        v140 = 0xffffffff;
    } else {
        v140 = *(uint32_u *)(((char *)((void *)v137)) + ((uint64_t)v139 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v138)), v140);
    v141 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v142 = ((char *)((void *)a1)) + 584;
    v143 = (uint32_t)sub_1419c1280(v141, 0x314b9a99);
    if ((int32_t)v143 < 0 || v141 == NULL || v141->f0x8_32 <= v143) {
        v144 = 0xffffffff;
    } else {
        v144 = *(uint32_u *)(((char *)((void *)v141)) + ((uint64_t)v143 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v142)), v144);
    v145 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v146 = ((char *)((void *)a1)) + 600;
    v147 = (uint32_t)sub_1419c1280(v145, 0x474db777);
    if (__builtin_expect(!!((int32_t)v147 < 0 || v145 == NULL || v145->f0x8_32 <= v147), 0)) {
        v148 = 0xffffffff;
    } else {
        v148 = *(uint32_u *)(((char *)((void *)v145)) + ((uint64_t)v147 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v146)), v148);
    v149 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v150 = ((char *)((void *)a1)) + 616;
    v151 = (uint32_t)sub_1419c1280(v149, 0xb860dc56);
    if ((int32_t)v151 < 0 || v149 == NULL || v149->f0x8_32 <= v151) {
        v152 = 0xffffffff;
    } else {
        v152 = *(uint32_u *)(((char *)((void *)v149)) + ((uint64_t)v151 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v150)), v152);
    v153 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v154 = ((char *)((void *)a1)) + 632;
    v155 = (uint32_t)sub_1419c1280(v153, 0xb9843091);
    if (__builtin_expect(!!((int32_t)v155 < 0 || v153 == NULL || v153->f0x8_32 <= v155), 0)) {
        v156 = 0xffffffff;
    } else {
        v156 = *(uint32_u *)(((char *)((void *)v153)) + ((uint64_t)v155 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v154)), v156);
    v157 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v158 = ((char *)((void *)a1)) + 648;
    v159 = (uint32_t)sub_1419c1280(v157, 0x75f7bc69);
    if ((int32_t)v159 < 0 || v157 == NULL || v157->f0x8_32 <= v159) {
        v160 = 0xffffffff;
    } else {
        v160 = *(uint32_u *)(((char *)((void *)v157)) + ((uint64_t)v159 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v158)), v160);
    v161 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v162 = ((char *)((void *)a1)) + 664;
    v163 = (uint32_t)sub_1419c1280(v161, 0x631076b9);
    if (__builtin_expect(!!((int32_t)v163 < 0 || v161 == NULL || v161->f0x8_32 <= v163), 0)) {
        v164 = 0xffffffff;
    } else {
        v164 = *(uint32_u *)(((char *)((void *)v161)) + ((uint64_t)v163 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v162)), v164);
    v165 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v166 = ((char *)((void *)a1)) + 680;
    v167 = (uint32_t)sub_1419c1280(v165, 0x772c7b60);
    if ((int32_t)v167 < 0 || v165 == NULL || v165->f0x8_32 <= v167) {
        v168 = 0xffffffff;
    } else {
        v168 = *(uint32_u *)(((char *)((void *)v165)) + ((uint64_t)v167 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v166)), v168);
    v169 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v170 = ((char *)((void *)a1)) + 696;
    v171 = (uint32_t)sub_1419c1280(v169, 0x29299c24);
    if (__builtin_expect(!!((int32_t)v171 < 0 || v169 == NULL || v169->f0x8_32 <= v171), 0)) {
        v172 = 0xffffffff;
    } else {
        v172 = *(uint32_u *)(((char *)((void *)v169)) + ((uint64_t)v171 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v170)), v172);
    v173 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v174 = ((char *)((void *)a1)) + 712;
    v175 = (uint32_t)sub_1419c1280(v173, 0xa67964e8);
    if ((int32_t)v175 < 0 || v173 == NULL || v173->f0x8_32 <= v175) {
        v176 = 0xffffffff;
    } else {
        v176 = *(uint32_u *)(((char *)((void *)v173)) + ((uint64_t)v175 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v174)), v176);
    v177 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v178 = ((char *)((void *)a1)) + 728;
    v179 = (uint32_t)sub_1419c1280(v177, 0xa40401d3);
    if (__builtin_expect(!!((int32_t)v179 < 0 || v177 == NULL || v177->f0x8_32 <= v179), 0)) {
        v180 = 0xffffffff;
    } else {
        v180 = *(uint32_u *)(((char *)((void *)v177)) + ((uint64_t)v179 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v178)), v180);
    v181 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v182 = ((char *)((void *)a1)) + 744;
    v183 = (uint32_t)sub_1419c1280(v181, 0x872219b9);
    if ((int32_t)v183 < 0 || v181 == NULL || v181->f0x8_32 <= v183) {
        v184 = 0xffffffff;
    } else {
        v184 = *(uint32_u *)(((char *)((void *)v181)) + ((uint64_t)v183 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v182)), v184);
    v185 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v186 = ((char *)((void *)a1)) + 760;
    v187 = (uint32_t)sub_1419c1280(v185, 0xd24b7fee);
    if (__builtin_expect(!!((int32_t)v187 < 0 || v185 == NULL || v185->f0x8_32 <= v187), 0)) {
        v188 = 0xffffffff;
    } else {
        v188 = *(uint32_u *)(((char *)((void *)v185)) + ((uint64_t)v187 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v186)), v188);
    v189 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v190 = ((char *)((void *)a1)) + 776;
    v191 = (uint32_t)sub_1419c1280(v189, 0x462a3d3e);
    if ((int32_t)v191 < 0 || v189 == NULL || v189->f0x8_32 <= v191) {
        v192 = 0xffffffff;
    } else {
        v192 = *(uint32_u *)(((char *)((void *)v189)) + ((uint64_t)v191 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v190)), v192);
    v193 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v194 = ((char *)((void *)a1)) + 792;
    v195 = (uint32_t)sub_1419c1280(v193, 0x3c76a1d2);
    if (__builtin_expect(!!((int32_t)v195 < 0 || v193 == NULL || v193->f0x8_32 <= v195), 0)) {
        v196 = 0xffffffff;
    } else {
        v196 = *(uint32_u *)(((char *)((void *)v193)) + ((uint64_t)v195 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v194)), v196);
    v197 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v198 = ((char *)((void *)a1)) + 808;
    v199 = (uint32_t)sub_1419c1280(v197, 0xfe6c4bf7);
    if ((int32_t)v199 < 0 || v197 == NULL || v197->f0x8_32 <= v199) {
        v200 = 0xffffffff;
    } else {
        v200 = *(uint32_u *)(((char *)((void *)v197)) + ((uint64_t)v199 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v198)), v200);
    v201 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v202 = ((char *)((void *)a1)) + 824;
    v203 = (uint32_t)sub_1419c1280(v201, 0x550d9100);
    if (__builtin_expect(!!((int32_t)v203 < 0 || v201 == NULL || v201->f0x8_32 <= v203), 0)) {
        v204 = 0xffffffff;
    } else {
        v204 = *(uint32_u *)(((char *)((void *)v201)) + ((uint64_t)v203 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v202)), v204);
    v205 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v206 = ((char *)((void *)a1)) + 840;
    v207 = (uint32_t)sub_1419c1280(v205, 0xac9689ea);
    if ((int32_t)v207 < 0 || v205 == NULL || v205->f0x8_32 <= v207) {
        v208 = 0xffffffff;
    } else {
        v208 = *(uint32_u *)(((char *)((void *)v205)) + ((uint64_t)v207 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v206)), v208);
    v209 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v210 = ((char *)((void *)a1)) + 856;
    v211 = (uint32_t)sub_1419c1280(v209, 0x4038827a);
    if (__builtin_expect(!!((int32_t)v211 < 0 || v209 == NULL || v209->f0x8_32 <= v211), 0)) {
        v212 = 0xffffffff;
    } else {
        v212 = *(uint32_u *)(((char *)((void *)v209)) + ((uint64_t)v211 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v210)), v212);
    v213 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v214 = ((char *)((void *)a1)) + 872;
    v215 = (uint32_t)sub_1419c1280(v213, 0x57f54889);
    if ((int32_t)v215 < 0 || v213 == NULL || v213->f0x8_32 <= v215) {
        v216 = 0xffffffff;
    } else {
        v216 = *(uint32_u *)(((char *)((void *)v213)) + ((uint64_t)v215 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v214)), v216);
    v217 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v218 = ((char *)((void *)a1)) + 888;
    v219 = (uint32_t)sub_1419c1280(v217, 0xf60b379d);
    if (__builtin_expect(!!((int32_t)v219 < 0 || v217 == NULL || v217->f0x8_32 <= v219), 0)) {
        v220 = 0xffffffff;
    } else {
        v220 = *(uint32_u *)(((char *)((void *)v217)) + ((uint64_t)v219 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v218)), v220);
    v221 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v222 = ((char *)((void *)a1)) + 904;
    v223 = (uint32_t)sub_1419c1280(v221, 0xe5db9102);
    if ((int32_t)v223 < 0 || v221 == NULL || v221->f0x8_32 <= v223) {
        v224 = 0xffffffff;
    } else {
        v224 = *(uint32_u *)(((char *)((void *)v221)) + ((uint64_t)v223 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v222)), v224);
    v225 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v226 = ((char *)((void *)a1)) + 920;
    v227 = (uint32_t)sub_1419c1280(v225, 0xc47df08c);
    if (__builtin_expect(!!((int32_t)v227 < 0 || v225 == NULL || v225->f0x8_32 <= v227), 0)) {
        v228 = 0xffffffff;
    } else {
        v228 = *(uint32_u *)(((char *)((void *)v225)) + ((uint64_t)v227 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v226)), v228);
    v229 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v230 = ((char *)((void *)a1)) + 936;
    v231 = (uint32_t)sub_1419c1280(v229, 0xbef89a6f);
    if ((int32_t)v231 < 0 || v229 == NULL || v229->f0x8_32 <= v231) {
        v232 = 0xffffffff;
    } else {
        v232 = *(uint32_u *)(((char *)((void *)v229)) + ((uint64_t)v231 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v230)), v232);
    v233 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v234 = ((char *)((void *)a1)) + 952;
    v235 = (uint32_t)sub_1419c1280(v233, 0xd64c4723);
    if (__builtin_expect(!!((int32_t)v235 < 0 || v233 == NULL || v233->f0x8_32 <= v235), 0)) {
        v236 = 0xffffffff;
    } else {
        v236 = *(uint32_u *)(((char *)((void *)v233)) + ((uint64_t)v235 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v234)), v236);
    v237 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v238 = ((char *)((void *)a1)) + 968;
    v239 = (uint32_t)sub_1419c1280(v237, 0x9c2429a8);
    if ((int32_t)v239 < 0 || v237 == NULL || v237->f0x8_32 <= v239) {
        v240 = 0xffffffff;
    } else {
        v240 = *(uint32_u *)(((char *)((void *)v237)) + ((uint64_t)v239 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v238)), v240);
    v241 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v242 = ((char *)((void *)a1)) + 984;
    v243 = (uint32_t)sub_1419c1280(v241, 0xc677503e);
    if (__builtin_expect(!!((int32_t)v243 < 0 || v241 == NULL || v241->f0x8_32 <= v243), 0)) {
        v244 = 0xffffffff;
    } else {
        v244 = *(uint32_u *)(((char *)((void *)v241)) + ((uint64_t)v243 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v242)), v244);
    v245 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v246 = ((char *)((void *)a1)) + 1000;
    v247 = (uint32_t)sub_1419c1280(v245, 0xc2509949);
    if ((int32_t)v247 < 0 || v245 == NULL || v245->f0x8_32 <= v247) {
        v248 = 0xffffffff;
    } else {
        v248 = *(uint32_u *)(((char *)((void *)v245)) + ((uint64_t)v247 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v246)), v248);
    v249 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v250 = ((char *)((void *)a1)) + 1016;
    v251 = (uint32_t)sub_1419c1280(v249, 0x28982291);
    if (__builtin_expect(!!((int32_t)v251 < 0 || v249 == NULL || v249->f0x8_32 <= v251), 0)) {
        v252 = 0xffffffff;
    } else {
        v252 = *(uint32_u *)(((char *)((void *)v249)) + ((uint64_t)v251 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v250)), v252);
    v253 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v254 = ((char *)((void *)a1)) + 1032;
    v255 = (uint32_t)sub_1419c1280(v253, 0x4ef392d7);
    if ((int32_t)v255 < 0 || v253 == NULL || v253->f0x8_32 <= v255) {
        v256 = 0xffffffff;
    } else {
        v256 = *(uint32_u *)(((char *)((void *)v253)) + ((uint64_t)v255 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v254)), v256);
    v257 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v258 = ((char *)((void *)a1)) + 1048;
    v259 = (uint32_t)sub_1419c1280(v257, 0x49629126);
    if (__builtin_expect(!!((int32_t)v259 < 0 || v257 == NULL || v257->f0x8_32 <= v259), 0)) {
        v260 = 0xffffffff;
    } else {
        v260 = *(uint32_u *)(((char *)((void *)v257)) + ((uint64_t)v259 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v258)), v260);
    v261 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v262 = ((char *)((void *)a1)) + 1064;
    v263 = (uint32_t)sub_1419c1280(v261, 0xe39eb98e);
    if ((int32_t)v263 < 0 || v261 == NULL || v261->f0x8_32 <= v263) {
        v264 = 0xffffffff;
    } else {
        v264 = *(uint32_u *)(((char *)((void *)v261)) + ((uint64_t)v263 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v262)), v264);
    v265 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v266 = ((char *)((void *)a1)) + 1080;
    v267 = (uint32_t)sub_1419c1280(v265, 0x87cf5078);
    if (__builtin_expect(!!((int32_t)v267 < 0 || v265 == NULL || v265->f0x8_32 <= v267), 0)) {
        v268 = 0xffffffff;
    } else {
        v268 = *(uint32_u *)(((char *)((void *)v265)) + ((uint64_t)v267 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v266)), v268);
    v269 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v270 = ((char *)((void *)a1)) + 1096;
    v271 = (uint32_t)sub_1419c1280(v269, 0xbcefacf4);
    if ((int32_t)v271 < 0 || v269 == NULL || v269->f0x8_32 <= v271) {
        v272 = 0xffffffff;
    } else {
        v272 = *(uint32_u *)(((char *)((void *)v269)) + ((uint64_t)v271 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v270)), v272);
    v273 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v274 = ((char *)((void *)a1)) + 1112;
    v275 = (uint32_t)sub_1419c1280(v273, 0xacaa6a4c);
    if (__builtin_expect(!!((int32_t)v275 < 0 || v273 == NULL || v273->f0x8_32 <= v275), 0)) {
        v276 = 0xffffffff;
    } else {
        v276 = *(uint32_u *)(((char *)((void *)v273)) + ((uint64_t)v275 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v274)), v276);
    v277 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v278 = ((char *)((void *)a1)) + 1128;
    v279 = (uint32_t)sub_1419c1280(v277, 0xe01b019b);
    if ((int32_t)v279 < 0 || v277 == NULL || v277->f0x8_32 <= v279) {
        v280 = 0xffffffff;
    } else {
        v280 = *(uint32_u *)(((char *)((void *)v277)) + ((uint64_t)v279 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v278)), v280);
    v281 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v282 = ((char *)((void *)a1)) + 1144;
    v283 = (uint32_t)sub_1419c1280(v281, 0x39efa285);
    if (__builtin_expect(!!((int32_t)v283 < 0 || v281 == NULL || v281->f0x8_32 <= v283), 0)) {
        v284 = 0xffffffff;
    } else {
        v284 = *(uint32_u *)(((char *)((void *)v281)) + ((uint64_t)v283 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v282)), v284);
    v285 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v286 = ((char *)((void *)a1)) + 1160;
    v287 = (uint32_t)sub_1419c1280(v285, 0xfbf8c406);
    if ((int32_t)v287 < 0 || v285 == NULL || v285->f0x8_32 <= v287) {
        v288 = 0xffffffff;
    } else {
        v288 = *(uint32_u *)(((char *)((void *)v285)) + ((uint64_t)v287 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v286)), v288);
    v289 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v290 = ((char *)((void *)a1)) + 1176;
    v291 = (uint32_t)sub_1419c1280(v289, 0xcc6cf90c);
    if (__builtin_expect(!!((int32_t)v291 < 0 || v289 == NULL || v289->f0x8_32 <= v291), 0)) {
        v292 = 0xffffffff;
    } else {
        v292 = *(uint32_u *)(((char *)((void *)v289)) + ((uint64_t)v291 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v290)), v292);
    v293 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v294 = ((char *)((void *)a1)) + 1192;
    v295 = (uint32_t)sub_1419c1280(v293, 0x1e9e51a1);
    if ((int32_t)v295 < 0 || v293 == NULL || v293->f0x8_32 <= v295) {
        v296 = 0xffffffff;
    } else {
        v296 = *(uint32_u *)(((char *)((void *)v293)) + ((uint64_t)v295 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v294)), v296);
    v297 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v298 = ((char *)((void *)a1)) + 1208;
    v299 = (uint32_t)sub_1419c1280(v297, 0xc87f22ac);
    if (__builtin_expect(!!((int32_t)v299 < 0 || v297 == NULL || v297->f0x8_32 <= v299), 0)) {
        v300 = 0xffffffff;
    } else {
        v300 = *(uint32_u *)(((char *)((void *)v297)) + ((uint64_t)v299 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v298)), v300);
    v301 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v302 = ((char *)((void *)a1)) + 1224;
    v303 = (uint32_t)sub_1419c1280(v301, 0xf61e3af6);
    if ((int32_t)v303 < 0 || v301 == NULL || v301->f0x8_32 <= v303) {
        v304 = 0xffffffff;
    } else {
        v304 = *(uint32_u *)(((char *)((void *)v301)) + ((uint64_t)v303 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v302)), v304);
    v305 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v306 = ((char *)((void *)a1)) + 1240;
    v307 = (uint32_t)sub_1419c1280(v305, 0x24df27b9);
    if (__builtin_expect(!!((int32_t)v307 < 0 || v305 == NULL || v305->f0x8_32 <= v307), 0)) {
        v308 = 0xffffffff;
    } else {
        v308 = *(uint32_u *)(((char *)((void *)v305)) + ((uint64_t)v307 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v306)), v308);
    v309 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v310 = ((char *)((void *)a1)) + 1256;
    v311 = (uint32_t)sub_1419c1280(v309, 0xb1a62ace);
    if ((int32_t)v311 < 0 || v309 == NULL || v309->f0x8_32 <= v311) {
        v312 = 0xffffffff;
    } else {
        v312 = *(uint32_u *)(((char *)((void *)v309)) + ((uint64_t)v311 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v310)), v312);
    v313 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v314 = ((char *)((void *)a1)) + 1272;
    v315 = (uint32_t)sub_1419c1280(v313, 0x661d4373);
    if (__builtin_expect(!!((int32_t)v315 < 0 || v313 == NULL || v313->f0x8_32 <= v315), 0)) {
        v316 = 0xffffffff;
    } else {
        v316 = *(uint32_u *)(((char *)((void *)v313)) + ((uint64_t)v315 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v314)), v316);
    v317 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v318 = ((char *)((void *)a1)) + 1288;
    v319 = (uint32_t)sub_1419c1280(v317, 0xe2d834d0);
    if ((int32_t)v319 < 0 || v317 == NULL || v317->f0x8_32 <= v319) {
        v320 = 0xffffffff;
    } else {
        v320 = *(uint32_u *)(((char *)((void *)v317)) + ((uint64_t)v319 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v318)), v320);
    v321 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v322 = ((char *)((void *)a1)) + 1304;
    v323 = (uint32_t)sub_1419c1280(v321, 0x5277ccc9);
    if (__builtin_expect(!!((int32_t)v323 < 0 || v321 == NULL || v321->f0x8_32 <= v323), 0)) {
        v324 = 0xffffffff;
    } else {
        v324 = *(uint32_u *)(((char *)((void *)v321)) + ((uint64_t)v323 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v322)), v324);
    v325 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v326 = ((char *)((void *)a1)) + 1320;
    v327 = (uint32_t)sub_1419c1280(v325, 0x5d982409);
    if ((int32_t)v327 < 0 || v325 == NULL || v325->f0x8_32 <= v327) {
        v328 = 0xffffffff;
    } else {
        v328 = *(uint32_u *)(((char *)((void *)v325)) + ((uint64_t)v327 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v326)), v328);
    v329 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v330 = ((char *)((void *)a1)) + 1336;
    v331 = (uint32_t)sub_1419c1280(v329, 0x745f7474);
    if (__builtin_expect(!!((int32_t)v331 < 0 || v329 == NULL || v329->f0x8_32 <= v331), 0)) {
        v332 = 0xffffffff;
    } else {
        v332 = *(uint32_u *)(((char *)((void *)v329)) + ((uint64_t)v331 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v330)), v332);
    v333 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v334 = ((char *)((void *)a1)) + 1352;
    v335 = (uint32_t)sub_1419c1280(v333, 0xa410b16e);
    if ((int32_t)v335 < 0 || v333 == NULL || v333->f0x8_32 <= v335) {
        v336 = 0xffffffff;
    } else {
        v336 = *(uint32_u *)(((char *)((void *)v333)) + ((uint64_t)v335 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v334)), v336);
    v337 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v338 = ((char *)((void *)a1)) + 1368;
    v339 = (uint32_t)sub_1419c1280(v337, 0x5991b0a2);
    if (__builtin_expect(!!((int32_t)v339 < 0 || v337 == NULL || v337->f0x8_32 <= v339), 0)) {
        v340 = 0xffffffff;
    } else {
        v340 = *(uint32_u *)(((char *)((void *)v337)) + ((uint64_t)v339 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v338)), v340);
    v341 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v342 = ((char *)((void *)a1)) + 1384;
    v343 = (uint32_t)sub_1419c1280(v341, 0xe2f8dc82);
    if ((int32_t)v343 < 0 || v341 == NULL || v341->f0x8_32 <= v343) {
        v344 = 0xffffffff;
    } else {
        v344 = *(uint32_u *)(((char *)((void *)v341)) + ((uint64_t)v343 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v342)), v344);
    v345 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v346 = ((char *)((void *)a1)) + 1400;
    v347 = (uint32_t)sub_1419c1280(v345, 0x27167e46);
    if (__builtin_expect(!!((int32_t)v347 < 0 || v345 == NULL || v345->f0x8_32 <= v347), 0)) {
        v348 = 0xffffffff;
    } else {
        v348 = *(uint32_u *)(((char *)((void *)v345)) + ((uint64_t)v347 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v346)), v348);
    v349 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v350 = ((char *)((void *)a1)) + 1416;
    v351 = (uint32_t)sub_1419c1280(v349, 0xcbcd8911);
    if ((int32_t)v351 < 0 || v349 == NULL || v349->f0x8_32 <= v351) {
        v352 = 0xffffffff;
    } else {
        v352 = *(uint32_u *)(((char *)((void *)v349)) + ((uint64_t)v351 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v350)), v352);
    v353 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v354 = ((char *)((void *)a1)) + 1432;
    v355 = (uint32_t)sub_1419c1280(v353, 0xe25b840b);
    if (__builtin_expect(!!((int32_t)v355 < 0 || v353 == NULL || v353->f0x8_32 <= v355), 0)) {
        v356 = 0xffffffff;
    } else {
        v356 = *(uint32_u *)(((char *)((void *)v353)) + ((uint64_t)v355 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v354)), v356);
    v357 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v358 = ((char *)((void *)a1)) + 1448;
    v359 = (uint32_t)sub_1419c1280(v357, 0x2b296c1e);
    if ((int32_t)v359 < 0 || v357 == NULL || v357->f0x8_32 <= v359) {
        v360 = 0xffffffff;
    } else {
        v360 = *(uint32_u *)(((char *)((void *)v357)) + ((uint64_t)v359 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v358)), v360);
    v361 = (struct s_1458259f0_32 *)a1->f0x0_64;
    v362 = ((char *)((void *)a1)) + 1464;
    v363 = (uint32_t)sub_1419c1280(v361, 0xa0aba79c);
    if (__builtin_expect(!!((int32_t)v363 < 0 || v361 == NULL || v361->f0x8_32 <= v363), 0)) {
        v364 = 0xffffffff;
    } else {
        v364 = *(uint32_u *)(((char *)((void *)v361)) + ((uint64_t)v363 << 3) + 16);
    }
    sub_141ab60f0(((struct s_1407ab840_0 *)(v362)), v364); return;
}
