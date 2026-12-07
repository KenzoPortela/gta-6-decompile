#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145734aa0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140203cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/renderer/renderer_140203ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/task/ai_1405730a0.h"
#include "americas/src/sub_story/game/task/ai_140698d00.h"
#include "americas/src/sub_story/game/peds/peds_1407c9120.h"
#include "americas/src/sub_story/game/audio/audio_1410d5e10.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141149470.h"
#include "americas/src/sub_story/game/renderer/renderer_141176af0.h"
#include "americas/src/sub_story/game/scene/scene_14132dab0.h"
#include "americas/src/sub_story/game/stats/stats_1413cb520.h"
#include "americas/src/sub_story/game/task/ai_141678a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141794fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1418eaf10.h"
#include "americas/src/sub_story/game/animation/animation_1418eb1f0.h"
#include "americas/src/sub_story/game/network/network_14191f890.h"
#include "americas/src/sub_story/game/network/network_141a4f340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad0990.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2a60.h"
#include "americas/src/sub_story/game/network/network_141c911b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cebb80.h"
#include "americas/src/sub_story/game/streaming/streaming_142013bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142013c50.h"
#include "americas/src/sub_story/game/streaming/streaming_142013c70.h"
#include "americas/src/sub_story/game/streaming/streaming_142013cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142013db0.h"
#include "americas/src/sub_story/game/streaming/streaming_142013ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_142013f10.h"
#include "americas/src/sub_story/game/streaming/streaming_142013f50.h"
#include "americas/src/sub_story/game/streaming/streaming_142013f70.h"
#include "americas/src/sub_story/game/streaming/streaming_142013fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142013ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_142014020.h"
#include "americas/src/sub_story/game/streaming/streaming_142014050.h"
#include "americas/src/sub_story/game/streaming/streaming_142014070.h"
#include "americas/src/sub_story/game/streaming/streaming_142014090.h"
#include "americas/src/sub_story/game/streaming/streaming_1420140b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1420140d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1420140f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142014310.h"
#include "americas/src/sub_story/game/physics/physics_1424e6b90.h"
#include "americas/src/sub_story/game/system/system_14330f8a0.h"
#include "americas/src/sub_story/game/system/system_143312af0.h"
#include "americas/src/sub_story/game/system/system_143312b60.h"
#include "americas/src/sub_story/game/system/system_143312b70.h"
#include "americas/src/sub_story/game/system/system_143312c00.h"
#include "americas/src/sub_story/game/system/system_143312c40.h"
#include "americas/src/sub_story/game/system/system_143312d10.h"
#include "americas/src/sub_story/game/system/system_143312d60.h"
#include "americas/src/sub_story/game/system/system_143312d90.h"
#include "americas/src/sub_story/game/system/system_143312f60.h"
#include "americas/src/sub_story/game/system/system_143313130.h"
#include "americas/src/sub_story/game/system/system_1433131b0.h"
#include "americas/src/sub_story/game/system/system_1433132b0.h"
#include "americas/src/sub_story/game/network/network_1433132e0.h"
#include "americas/src/sub_story/game/network/network_143313ad0.h"
#include "americas/src/sub_story/game/vfx/vfx_143313c40.h"
#include "americas/src/sub_story/game/vfx/vfx_143313de0.h"
#include "americas/src/sub_story/game/vfx/vfx_143313fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_143313ff0.h"
#include "americas/src/sub_story/game/vfx/vfx_143314020.h"
#include "americas/src/sub_story/game/vfx/vfx_143314060.h"
#include "americas/src/sub_story/game/vfx/vfx_1433140a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1433140d0.h"
#include "americas/src/sub_story/game/system/system_1433144d0.h"
#include "americas/src/sub_story/game/system/system_143314560.h"
#include "americas/src/sub_story/game/text/text_143314590.h"
#include "americas/src/sub_story/game/text/text_1433145e0.h"
#include "americas/src/sub_story/game/text/text_143314650.h"
#include "americas/src/sub_story/game/text/text_143314670.h"
#include "americas/src/sub_story/game/text/text_143314700.h"
#include "americas/src/sub_story/game/system/system_1433171b0.h"
#include "americas/src/sub_story/game/system/system_1433171f0.h"
#include "americas/src/sub_story/game/system/system_1433172d0.h"
#include "americas/src/sub_story/game/peds/peds_143317350.h"
#include "americas/src/sub_story/game/physics/physics_1433173b0.h"
#include "americas/src/sub_story/game/physics/physics_1433173f0.h"
#include "americas/src/sub_story/game/physics/physics_1433174c0.h"
#include "americas/src/sub_story/game/physics/physics_143317500.h"
#include "americas/src/sub_story/game/physics/physics_143317540.h"
#include "americas/src/sub_story/game/system/system_1433179f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_14572f580.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/peds/peds_1457b8390.h"
#include "americas/src/sub_story/game/script/script_1457e6190.h"
#include "americas/src/sub_story/game/network/network_145902970.h"
#include "americas/src/sub_story/game/peds/peds_14592fe40.h"
#include "americas/src/sub_story/game/peds/peds_14598ded0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e7d0.h"
#include "americas/src/sub_story/game/text/text_145a7d790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d51900.h"
#include "americas/src/sub_story/game/vfx/vfx_145d51a70.h"
#include "americas/src/sub_story/game/vfx/vfx_145d51fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52000.h"
#include "americas/src/sub_story/game/vfx/vfx_145d520f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52150.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda100.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda110.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda180.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda190.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda1f0.h"

struct class_1463efe40 *class_1463efe40::ctor_12(struct s_1410d5e10_1 *a2)
{
    struct class_1463f17c0 *v1;
    struct class_1463f1320 *v2;
    struct class_1463f12e0 *v3;
    struct class_1463f17c0 *v4;
    struct class_1463f1220 *v5;
    struct class_1463f1260 *v6;
    struct class_1463f13a0 *v7;
    struct class_1463f07c0 *v8;
    struct class_1463f15a0 *v9;
    struct class_1463f1420 *v10;
    struct class_1463f1460 *v11;
    struct class_1463f1740 *v12;
    struct class_1463f1940 *v13;
    struct class_1463f1980 *v14;
    struct class_1463f19c0 *v15;
    struct class_1463f12e0 *v16;
    uint8_t local_40[16];
    uint8_t local_28[16];

    this->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463efe40_vtbl *)((void *)&g_1463efe40));
    sub_1410d7620(((struct s_1410d7620_0 *)(local_40)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463f17c0 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_1463f17c0 *)(v1))->ctor_2(((struct s_1410d5e10_1 *)(local_40)));
    }
    this->sub_1410d6f50(v1);
    v2 = (struct class_1463f1320 *)sub_144f97130(120);
    if (v2 != NULL) {
        ((struct class_1463f1320 *)(v2))->ctor(((struct s_1410d5e10_1 *)(local_40)));
    }
    this->sub_1410d6f50(v2);
    v3 = (struct class_1463f12e0 *)sub_144f97130(40);
    if (v3 != NULL) {
        ((struct class_1463f12e0 *)(v3))->ctor(((struct s_1410d5e10_1 *)(local_40)));
    }
    this->sub_1410d6f50(v3);
    v4 = (struct class_1463f17c0 *)sub_144f97130(56);
    if (v4 != NULL) {
        ((struct class_1463f17c0 *)(v4))->ctor(((struct s_1410d5e10_1 *)(local_40)));
    }
    this->sub_1410d6f50(v4);
    v5 = (struct class_1463f1220 *)sub_144f97130(360);
    if (v5 != NULL) {
        ((struct class_1463f1220 *)(v5))->ctor(((struct s_1410d5e10_1 *)(local_40)));
    }
    this->sub_1410d6f50(v5);
    v6 = (struct class_1463f1260 *)sub_144f97130(360);
    if (v6 != NULL) {
        ((struct class_1463f1260 *)(v6))->ctor(((struct s_1410d5e10_1 *)(local_40)));
    }
    this->sub_1410d6f50(v6);
    v7 = (struct class_1463f13a0 *)sub_144f97130(192);
    if (v7 != NULL) {
        ((struct class_1463f13a0 *)(v7))->ctor(((struct s_1410d5e10_1 *)(local_40)));
    }
    this->sub_1410d6f50(v7);
    v8 = (struct class_1463f07c0 *)sub_144f97130(48);
    if (v8 != NULL) {
        ((struct class_1463f07c0 *)(v8))->ctor_3(((struct s_1410d5e10_1 *)(local_40)));
    }
    this->sub_1410d6f50(v8);
    v9 = (struct class_1463f15a0 *)sub_144f97130(56);
    if (v9 != NULL) {
        ((struct class_1463f15a0 *)(v9))->ctor(((struct s_1410d5e10_1 *)(local_40)));
    }
    this->sub_1410d6f50(v9);
    v10 = (struct class_1463f1420 *)sub_144f97130(80);
    if (v10 != NULL) {
        ((struct class_1463f1420 *)(v10))->ctor(((struct s_1410d5e10_1 *)(local_40)));
    }
    this->sub_1410d6f50(v10);
    v11 = (struct class_1463f1460 *)sub_144f97130(64);
    if (v11 != NULL) {
        ((struct class_1463f1460 *)(v11))->ctor(((struct s_1410d5e10_1 *)(local_40)));
    }
    this->sub_1410d6f50(v11);
    v12 = (struct class_1463f1740 *)sub_144f97130(240);
    if (v12 != NULL) {
        ((struct class_1463f1740 *)(v12))->ctor(((struct s_1410d5e10_1 *)(local_40)));
    }
    this->sub_1410d6f50(v12);
    v13 = (struct class_1463f1940 *)sub_144f97130(88);
    if (v13 != NULL) {
        ((struct class_1463f1940 *)(v13))->ctor(((struct s_1410d5e10_1 *)(local_40)));
    }
    this->sub_1410d6f50(v13);
    v14 = (struct class_1463f1980 *)sub_144f97130(80);
    if (v14 != NULL) {
        ((struct class_1463f1980 *)(v14))->ctor(((struct s_1410d5e10_1 *)(local_40)));
    }
    this->sub_1410d6f50(v14);
    v15 = (struct class_1463f19c0 *)sub_144f97130(128);
    if (v15 != NULL) {
        ((struct class_1463f19c0 *)(v15))->ctor(((struct s_1410d5e10_1 *)(local_40)));
    }
    this->sub_1410d6f50(v15);
    sub_145737b00(((struct s_145737b00_0 *)(local_28)), this, ((struct s_1401f45a0_32 *)(*(uint64_u *)local_40)));
    v16 = (struct class_1463f12e0 *)sub_144f97130(40);
    if (v16 != NULL) {
        ((struct class_1463f12e0 *)(v16))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v16);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_28)), *(uint64_u *)&local_28[8]);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_40)), *(uint64_u *)&local_40[8]);
    return this;
}

struct class_1463f1220 *class_1463f1220::ctor(struct s_1410d5e10_1 *a2)
{
    ((struct class_1463f11e0 *)((struct class_1463f11e0 *)this))->ctor(a2, 0x4b7a3f97);
    this->vt = ((struct class_1463f1220_vtbl *)((void *)&g_1463f1220));
    return this;
}

struct class_1463f1260 *class_1463f1260::ctor(struct s_1410d5e10_1 *a2)
{
    ((struct class_1463f11e0 *)((struct class_1463f11e0 *)this))->ctor(a2, 0xf16fb009);
    this->vt = ((struct class_1463f1260_vtbl *)((void *)&g_1463f1260));
    return this;
}

struct class_1463f12e0 *class_1463f12e0::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_28;
    uint64_t local_20;

    ((struct class_1463f12a0 *)((struct class_1463f12a0 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f12e0_vtbl *)((void *)&g_1463f12e0));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    local_20 = 0;
    sub_145734f80(this, &local_20);
    local_28 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 59, ((uint64_t)(&local_28)));
    return this;
}

struct class_1463f12a0 *class_1463f12a0::ctor(uint8_t a2)
{
    this->f0x8_8 = a2;
    this->vt = ((struct class_1463f12a0_vtbl *)((void *)&g_1463f12a0));
    this->f0x10_32 = 0xffffffff;
    return this;
}

struct class_1463f12e0 *sub_145734f80(struct class_1463f12e0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1413cb520;
    return a1;
}

struct class_1463f15a0 *class_1463f15a0::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f15a0_vtbl *)((void *)&g_1463f15a0));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0xa2038445, 0, 0xd609028b);
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_16 = 0;
    local_28 = 0;
    this->sub_145735020(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 95, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f15a0 *class_1463f15a0::sub_145735020(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143312c40;
    return this;
}

struct class_1463f1980 *class_1463f1980::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_28;
    uint64_t local_20;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f1980_vtbl *)((void *)&g_1463f1980));
    sub_1401807d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0x9752184e, 0, 0xd609028b);
    this->f0x1c_32 = 0;
    sub_1401807d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), 0x9752184e, 0, 0x994edfe1);
    this->f0x2c_32 = 0;
    sub_1401807d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 48)), 0x9be60922, 0, 0xd609028b);
    this->f0x3c_32 = 0;
    sub_1401807d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 64)), 0x9be60922, 0, 0x994edfe1);
    this->f0x4c_32 = 0;
    local_20 = 0;
    this->sub_145735100(&local_20);
    local_28 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 31, ((uint64_t)(&local_28)));
    return this;
}

struct class_1463f1980 *class_1463f1980::sub_145735100(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143311d70;
    return this;
}

struct class_1463f1320 *class_1463f1320::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    ((struct class_1463f12a0 *)((struct class_1463f12a0 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f1320_vtbl *)((void *)&g_1463f1320));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 24)), 0xd27ac355, 0x18310f2a, 0xd609028b);
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    local_28 = 0;
    ((struct class_1463f1320 * (*)(FD_ANYARGS))sub_145735200)(this, &local_28, 42, 139);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 81, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145735210(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 59, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145735220(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 62, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f1320 *sub_145735200(struct class_1463f1320 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145d52150;
    return a1;
}

struct class_1463f1320 *sub_145735210(struct class_1463f1320 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14132dab0;
    return a1;
}

struct class_1463f1320 *sub_145735220(struct class_1463f1320 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143314060;
    return a1;
}

struct class_1463f1940 *class_1463f1940::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    ((struct class_1463f0440 *)((struct class_1463f0440 *)this))->ctor(a2->f0x10_8, ((uint64_t)(&g_1463f11b8)));
    this->vt = ((struct class_1463f1940_vtbl *)((void *)&g_1463f1940));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 40)), 0xb081d810, 0xdbe8d256, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 0xb081d810, 0x80b814c4, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 72)), 0xb081d810, 0x4044647, 0xd609028b);
    local_28 = 0;
    ((struct class_1463f1940 * (*)(FD_ANYARGS))sub_145735340)(this, &local_28, 71, 139);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 86, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145735340(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 39, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145735340(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 64, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f1940 *sub_145735340(struct class_1463f1940 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143311e70;
    return a1;
}

struct class_1463f0440 *class_1463f0440::ctor(uint8_t a2, uint64_t a3)
{
    this->f0x8_8 = a2;
    this->vt = ((struct class_1463f0440_vtbl *)((void *)&g_1463f0440));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = a3;
    return this;
}

struct class_1463f1460 *class_1463f1460::ctor(struct s_1410d5e10_1 *a2)
{
    struct class_1463efda0 *v1;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_2c[12];

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f1460_vtbl *)((void *)&g_1463f1460));
    this->f0x38_8 = 0;
    local_40 = 0;
    sub_1457354e0(this, &local_40);
    local_48 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 81, ((uint64_t)(&local_48)));
    local_40 = 0;
    sub_1457354e0(this, &local_40);
    local_48 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 72, ((uint64_t)(&local_48)));
    local_40 = 0;
    sub_1457354e0(this, &local_40);
    local_48 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 64, ((uint64_t)(&local_48)));
    local_40 = 0;
    sub_1457354e0(this, &local_40);
    local_48 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 82, ((uint64_t)(&local_48)));
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_48)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463efda0 *)sub_144f97130(40);
    if (v1 != NULL) {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_2c)), 0x73cb6c05, 0x6571c282, 0);
        ((struct class_1463efda0 *)(v1))->ctor_2(((struct s_1410d5e10_1 *)(&local_48)), ((struct s_14001b020_1 *)(local_2c)), (uint64_t)(0));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v1);
    sub_1410d7610(((struct s_140001550_33 *)(local_48)), local_40);
    return this;
}

struct class_1463f1460 *sub_1457354e0(struct class_1463f1460 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145d51fc0;
    return a1;
}

struct class_1463efda0 *class_1463efda0::ctor_2(struct s_1410d5e10_1 *a2, struct s_14001b020_1 *a3, uint64_t x1)
{
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[12];

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463efda0_vtbl *)((void *)&g_1463efda0));
    *(uint32_u *)&local_30[8] = a3->f0x8_32;
    *(uint64_u *)local_30 = a3->f0x0_64;
    sub_1410d75a0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), ((struct s_14001b020_1 *)(local_30)));
    this->f0x20_32 = 0;
    local_38 = 0;
    this->sub_1457355d0(&local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 81, ((uint64_t)(&local_40)));
    local_38 = 0;
    this->sub_1457355d0(&local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 82, ((uint64_t)(&local_40)));
    local_38 = 0;
    this->sub_1457355e0(&local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 59, ((uint64_t)(&local_40)));
    return this;
}

struct class_1463efda0 *class_1463efda0::sub_1457355d0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143312b60;
    return this;
}

struct class_1463efda0 *class_1463efda0::sub_1457355e0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143312b70;
    return this;
}

struct class_1463f1420 *class_1463f1420::ctor(struct s_1410d5e10_1 *a2)
{
    struct class_1463f0380 *v1;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_2c[12];

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f1420_vtbl *)((void *)&g_1463f1420));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 0x213173c, 0xdde6d19d, 0xd609028b);
    this->f0x48_8 = 0;
    local_40 = 0;
    ((struct class_1463f1420 * (*)(FD_ANYARGS))sub_145735770)(this, &local_40, 157, 139);
    local_48 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 81, ((uint64_t)(&local_48)));
    local_40 = 0;
    sub_145735770(this, &local_40);
    local_48 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 72, ((uint64_t)(&local_48)));
    local_40 = 0;
    sub_145735770(this, &local_40);
    local_48 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 64, ((uint64_t)(&local_48)));
    local_40 = 0;
    sub_145735770(this, &local_40);
    local_48 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 82, ((uint64_t)(&local_48)));
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_48)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463f0380 *)sub_144f97130(32);
    if (v1 != NULL) {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_2c)), 0xd27ac355, 0xdde6d19d, 0);
        ((struct class_1463f0380 *)(v1))->ctor_6(((struct s_1410d5e10_1 *)(&local_48)), ((struct s_14001b020_1 *)(local_2c)), (uint64_t)(0));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v1);
    sub_1410d7610(((struct s_140001550_33 *)(local_48)), local_40);
    return this;
}

struct class_1463f1420 *sub_145735770(struct class_1463f1420 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145d52000;
    return a1;
}

struct class_1463f0380 *class_1463f0380::ctor_6(struct s_1410d5e10_1 *a2, struct s_14001b020_1 *a3, uint64_t x1)
{
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[12];

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f0380_vtbl *)((void *)&g_1463f0380));
    *(uint32_u *)&local_28[8] = a3->f0x8_32;
    *(uint64_u *)local_28 = a3->f0x0_64;
    sub_1410d75a0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), ((struct s_14001b020_1 *)(local_28)));
    local_30 = 0;
    this->sub_145735800(&local_30);
    local_38 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 59, ((uint64_t)(&local_38)));
    return this;
}

struct class_1463f0380 *class_1463f0380::sub_145735800(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1407c9120;
    return this;
}

struct class_1463f17c0 *class_1463f17c0::ctor(struct s_1410d5e10_1 *a2)
{
    struct class_1463f1780 *v1;
    struct class_1463f1560 *v2;
    struct class_1463f15e0 *v3;
    struct class_1463f1360 *v4;
    uint64_t local_38;
    uint64_t local_30;

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f17c0_vtbl *)((void *)&g_1463f17c0));
    local_30 = 0;
    sub_145735990(this, &local_30);
    local_38 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 85, ((uint64_t)(&local_38)));
    local_30 = 0;
    sub_1457359a0(this, &local_30);
    local_38 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 59, ((uint64_t)(&local_38)));
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_38)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463f1780 *)sub_144f97130(136);
    if (v1 != NULL) {
        ((struct class_1463f1780 *)(v1))->ctor(((struct s_1410d5e10_1 *)(&local_38)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v1);
    v2 = (struct class_1463f1560 *)sub_144f97130(64);
    if (v2 != NULL) {
        ((struct class_1463f1560 *)(v2))->ctor(((struct s_1410d5e10_1 *)(&local_38)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v2);
    v3 = (struct class_1463f15e0 *)sub_144f97130(192);
    if (v3 != NULL) {
        ((struct class_1463f15e0 *)(v3))->ctor(((struct s_1410d5e10_1 *)(&local_38)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v3);
    v4 = (struct class_1463f1360 *)sub_144f97130(128);
    if (v4 != NULL) {
        ((struct class_1463f1360 *)(v4))->ctor(((struct s_1410d5e10_1 *)(&local_38)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v4);
    sub_1410d7610(((struct s_140001550_33 *)(local_38)), local_30);
    return this;
}

struct class_1463f17c0 *sub_145735990(struct class_1463f17c0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143313130;
    return a1;
}

struct class_1463f17c0 *sub_1457359a0(struct class_1463f17c0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1433131b0;
    return a1;
}

struct class_1463f07c0 *class_1463f07c0::ctor_3(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f07c0_vtbl *)((void *)&g_1463f07c0));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0x93df68c5, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), 0x9b521a7c, 0, 0xd609028b);
    local_28 = 0;
    this->sub_145735b50(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 73, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145735b50(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 74, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145735b50(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 64, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145735b50(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 72, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145735b50(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 75, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145735b50(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 39, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145735b50(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 82, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f07c0 *class_1463f07c0::sub_145735b50(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1457e6190;
    return this;
}

struct class_1463f15e0 *class_1463f15e0::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    ((struct class_1463f13e0 *)((struct class_1463f13e0 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f15e0_vtbl *)((void *)&g_1463f15e0));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 0xd27ac355, 0x3b6ac10a, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 72)), 0x4f49a400, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 88)), 0x583ca5b2, 0, 0xd609028b);
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    this->f0xae_64 = 0;
    local_28 = 0;
    sub_145735d00(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 59, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145735d00(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 61, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145735d00(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 72, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145735d00(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 64, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145735d00(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 81, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145735d00(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 82, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f15e0 *sub_145735d00(struct class_1463f15e0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1433132e0;
    return a1;
}

struct class_1463f13e0 *class_1463f13e0::ctor(uint8_t a2)
{
    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2);
    this->vt = ((struct class_1463f13e0_vtbl *)((void *)&g_1463f13e0));
    return this;
}

struct class_1463f1560 *class_1463f1560::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f1560_vtbl *)((void *)&g_1463f1560));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0xc8a5dae3, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), 0x487f1411, 0, 0xd609028b);
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    local_28 = 0;
    this->sub_145735ee0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 59, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145735ee0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 61, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145735ee0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 72, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145735ee0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 64, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145735ee0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 81, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145735ee0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 82, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145735ee0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 84, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f1560 *class_1463f1560::sub_145735ee0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143313860;
    return this;
}

struct class_1463f13a0 *class_1463f13a0::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    ((struct class_1463f12a0 *)((struct class_1463f12a0 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f13a0_vtbl *)((void *)&g_1463f13a0));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 24)), 0xb8c33c74, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 40)), 0xaaac6cc5, 0x80b814c4, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 0xaaac6cc5, 0x8b00064c, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 72)), 0xaaac6cc5, 0x4538c3b2, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 88)), 0xaaac6cc5, 0x1db47a, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 104)), 0x5534050d, 0x80b814c4, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 120)), 0x5534050d, 0x8b00064c, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 136)), 0x5534050d, 0x4538c3b2, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 152)), 0x5534050d, 0x1db47a, 0xd609028b);
    this->f0xb8_32 = 0;
    local_28 = 0;
    ((struct class_1463f13a0 * (*)(FD_ANYARGS))sub_1457360a0)(this, &local_28, 122, 139);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 87, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_1457360a0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 85, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_1457360a0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 86, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f13a0 *sub_1457360a0(struct class_1463f13a0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143312d90;
    return a1;
}

struct class_1463f1740 *class_1463f1740::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f1740_vtbl *)((void *)&g_1463f1740));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 0x2c89e9c5, 0x238b39d9, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 72)), 0x685d701a, 0x3cd8dd9f, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 88)), 0x953e94d3, 0x3cd8dd9f, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 104)), 0xf3c2e93b, 0x3cd8dd9f, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 120)), 0xca453a52, 0x28d2173e, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 136)), 0x725ce4e1, 0xa1a8fe7, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 152)), 0x44c9b543, 0xa1a8fe7, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 168)), 0x278c5cfb, 0xa1a8fe7, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 184)), 0xbc49b00d, 0xa1a8fe7, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 200)), 0x656f82ea, 0xa1a8fe7, 0x5b5eeffe);
    this->f0xd8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 224) = 0;
    local_28 = 0;
    ((struct class_1463f1740 * (*)(FD_ANYARGS))sub_145736270)(this, &local_28, 231, 254);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 137, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145736280(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 138, ((uint64_t)(&local_30)));
    sub_145736290(this);
    return this;
}

struct class_1463f1740 *sub_145736270(struct class_1463f1740 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143311f80;
    return a1;
}

struct class_1463f1740 *sub_145736280(struct class_1463f1740 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143312010;
    return a1;
}

void sub_145736290(struct s_145736290_0 *a1)
{
    a1->f0xd8_64 = 0;
    a1->f0xe4_32 = 0;
    return;
}

struct class_1463f1360 *class_1463f1360::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    ((struct class_1463f12a0 *)((struct class_1463f12a0 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f1360_vtbl *)((void *)&g_1463f1360));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 0xea5d9ff6, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 72)), 0x1558568c, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 88)), 0xb275ac6, 0, 0xd609028b);
    this->f0x78_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    local_28 = 0;
    sub_145736480(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 59, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145736480(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 62, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145736480(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 81, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145736480(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 82, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145736480(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 72, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145736480(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 64, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145736480(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 84, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f1360 *sub_145736480(struct class_1463f1360 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_141176af0;
    return a1;
}

struct class_1463f17c0 *class_1463f17c0::ctor_2(struct s_1410d5e10_1 *a2)
{
    struct class_1463f18c0 *v1;
    struct class_1463f1840 *v2;
    struct class_1463f1840 *v3;
    struct class_1463f1840 *v4;
    struct class_1463f1900 *v5;
    struct class_1463f1880 *v6;
    struct class_1463f1880 *v7;
    struct class_1463f1880 *v8;
    uint8_t local_28[16];

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f17c0_vtbl *)((void *)&g_1463f17c0));
    sub_1410d7620(((struct s_1410d7620_0 *)(local_28)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463f18c0 *)sub_144f97130(88);
    if (v1 != NULL) {
        ((struct class_1463f18c0 *)(v1))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v1);
    v2 = (struct class_1463f1840 *)sub_144f97130(88);
    if (v2 != NULL) {
        ((struct class_1463f1840 *)(v2))->ctor(((struct s_1410d5e10_1 *)(local_28)), 0x8b00064c);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v2);
    v3 = (struct class_1463f1840 *)sub_144f97130(88);
    if (v3 != NULL) {
        ((struct class_1463f1840 *)(v3))->ctor(((struct s_1410d5e10_1 *)(local_28)), 0x4538c3b2);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v3);
    v4 = (struct class_1463f1840 *)sub_144f97130(88);
    if (v4 != NULL) {
        ((struct class_1463f1840 *)(v4))->ctor(((struct s_1410d5e10_1 *)(local_28)), 0x1db47a);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v4);
    v5 = (struct class_1463f1900 *)sub_144f97130(88);
    if (v5 != NULL) {
        ((struct class_1463f1900 *)(v5))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v5);
    v6 = (struct class_1463f1880 *)sub_144f97130(88);
    if (v6 != NULL) {
        ((struct class_1463f1880 *)(v6))->ctor(((struct s_1410d5e10_1 *)(local_28)), 0x8b00064c);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v6);
    v7 = (struct class_1463f1880 *)sub_144f97130(88);
    if (v7 != NULL) {
        ((struct class_1463f1880 *)(v7))->ctor(((struct s_1410d5e10_1 *)(local_28)), 0x4538c3b2);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v7);
    v8 = (struct class_1463f1880 *)sub_144f97130(88);
    if (v8 != NULL) {
        ((struct class_1463f1880 *)(v8))->ctor(((struct s_1410d5e10_1 *)(local_28)), 0x1db47a);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v8);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_28)), *(uint64_u *)&local_28[8]);
    return this;
}

struct class_1463f18c0 *class_1463f18c0::ctor(struct s_1410d5e10_1 *a2)
{
    ((struct class_1463f1840 *)((struct class_1463f1840 *)this))->ctor(a2, 0xdd245b9c);
    this->vt = ((struct class_1463f18c0_vtbl *)((void *)&g_1463f18c0));
    return this;
}

struct class_1463f1900 *class_1463f1900::ctor(struct s_1410d5e10_1 *a2)
{
    ((struct class_1463f1880 *)((struct class_1463f1880 *)this))->ctor(a2, 0xdd245b9c);
    this->vt = ((struct class_1463f1900_vtbl *)((void *)&g_1463f1900));
    return this;
}

struct class_1463f1780 *class_1463f1780::ctor(struct s_1410d5e10_1 *a2)
{
    struct class_1463f14a0 *v1;
    struct class_1463f14e0 *v2;
    struct class_1463f16c0 *v3;
    struct class_1463f1700 *v4;
    struct class_1463efda0 *v5;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_3c[12];
    uint8_t local_30[16];

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f1780_vtbl *)((void *)&g_1463f1780));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 0x2315af12, 0x69697274, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 72)), 0x2315af12, 0xe77840dc, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 88)), 0xe0555cdd, 0x69697274, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 104)), 0xe0555cdd, 0xe77840dc, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 120)), 0x1bddb906, 0, 0xd609028b);
    local_50 = 0;
    sub_145736970(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 59, ((uint64_t)(&local_58)));
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_58)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463f14a0 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_1463f14a0 *)(v1))->ctor(((struct s_1410d5e10_1 *)(&local_58)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v1);
    v2 = (struct class_1463f14e0 *)sub_144f97130(72);
    if (v2 != NULL) {
        ((struct class_1463f14e0 *)(v2))->ctor(((struct s_1410d5e10_1 *)(&local_58)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v2);
    v3 = (struct class_1463f16c0 *)sub_144f97130(56);
    if (v3 != NULL) {
        ((struct class_1463f16c0 *)(v3))->ctor(((struct s_1410d5e10_1 *)(&local_58)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v3);
    v4 = (struct class_1463f1700 *)sub_144f97130(56);
    if (v4 != NULL) {
        ((struct class_1463f1700 *)(v4))->ctor(((struct s_1410d5e10_1 *)(&local_58)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v4);
    v5 = (struct class_1463efda0 *)sub_144f97130(40);
    if (v5 != NULL) {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_3c)), 0x8c7af024, 0, 0);
        ((struct s_1410d75a0_0 * (*)(FD_ANYARGS))sub_1410d75a0)(local_30, local_3c, 0, 0);
        ((struct class_1463efda0 *)(v5))->ctor(((struct s_1410d5e10_1 *)(&local_58)), ((struct s_14001b020_1 *)(local_30)), 94);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v5);
    sub_1410d7610(((struct s_140001550_33 *)(local_58)), local_50);
    return this;
}

struct class_1463f1780 *sub_145736970(struct class_1463f1780 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_140698d00;
    return a1;
}

struct class_1463f14a0 *class_1463f14a0::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_28;
    uint64_t local_20;

    ((struct class_1463f12a0 *)((struct class_1463f12a0 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f14a0_vtbl *)((void *)&g_1463f14a0));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_32 = 0;
    local_20 = 0;
    sub_1457369f0(this, &local_20);
    local_28 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 84, ((uint64_t)(&local_28)));
    return this;
}

struct class_1463f14a0 *sub_1457369f0(struct class_1463f14a0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145d520f0;
    return a1;
}

struct class_1463f1700 *class_1463f1700::ctor(struct s_1410d5e10_1 *a2)
{
    struct class_1463f1670 *v1;
    struct class_1463f1670 *v2;
    uint8_t local_28[16];

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f1700_vtbl *)((void *)&g_1463f1700));
    sub_1410d7620(((struct s_1410d7620_0 *)(local_28)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463f1670 *)sub_144f97130(152);
    if (v1 != NULL) {
        ((struct class_1463f1670 *)(v1))->ctor_2(((struct s_1410d5e10_1 *)(local_28)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v1);
    v2 = (struct class_1463f1670 *)sub_144f97130(152);
    if (v2 != NULL) {
        ((struct class_1463f1670 *)(v2))->ctor_3(((struct s_1410d5e10_1 *)(local_28)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v2);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_28)), *(uint64_u *)&local_28[8]);
    return this;
}

struct class_1463f1670 *class_1463f1670::ctor_2(struct s_1410d5e10_1 *a2)
{
    this->ctor(a2, 0x4e3b613f, ((uint64_t)(&g_1463f11cc)), 32, 30);
    this->vt = ((struct class_1463f1670_vtbl *)((void *)&g_1463f1670));
    return this;
}

struct class_1463f1670 *class_1463f1670::ctor_3(struct s_1410d5e10_1 *a2)
{
    this->ctor(a2, 0x6ab5e3e, ((uint64_t)(&g_1463f11d0)), 30, 32);
    this->vt = ((struct class_1463f1670_vtbl *)((void *)&g_1463f1670));
    return this;
}

struct class_1463f16c0 *class_1463f16c0::ctor(struct s_1410d5e10_1 *a2)
{
    struct class_1463f1520 *v1;
    struct class_1463f07c0 *v2;
    struct class_1463f1620 *v3;
    struct class_1463f1620 *v4;
    uint8_t local_28[16];

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f16c0_vtbl *)((void *)&g_1463f16c0));
    sub_1410d7620(((struct s_1410d7620_0 *)(local_28)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463f1520 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1463f1520 *)(v1))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v1);
    v2 = (struct class_1463f07c0 *)sub_144f97130(48);
    if (v2 != NULL) {
        ((struct class_1463f07c0 *)(v2))->ctor_4(((struct s_1410d5e10_1 *)(local_28)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v2);
    v3 = (struct class_1463f1620 *)sub_144f97130(136);
    if (v3 != NULL) {
        ((struct class_1463f1620 *)(v3))->ctor_2(((struct s_1410d5e10_1 *)(local_28)), 30, 32, 31, 33);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v3);
    v4 = (struct class_1463f1620 *)sub_144f97130(136);
    if (v4 != NULL) {
        ((struct class_1463f1620 *)(v4))->ctor_2(((struct s_1410d5e10_1 *)(local_28)), 31, 33, 30, 32);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v4);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_28)), *(uint64_u *)&local_28[8]);
    return this;
}

struct class_1463f1620 *class_1463f1620::ctor_2(struct s_1410d5e10_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    this->ctor(a2, 0x69971caa, ((uint64_t)(&g_1463032ec)), ((uint64_t)(&g_1463f11bc)), ((uint64_t)(&g_1463f11c0)), a3, a4, a5, a6);
    this->vt = ((struct class_1463f1620_vtbl *)((void *)&g_1463f1620));
    return this;
}

struct class_1463f1520 *class_1463f1520::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f1520_vtbl *)((void *)&g_1463f1520));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0x526c347a, 0, 0xd609028b);
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    local_28 = 0;
    this->sub_145736e60(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 59, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145736e60(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 84, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145736e60(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 72, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145736e60(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 64, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145736e60(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 81, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145736e60(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 82, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f1520 *class_1463f1520::sub_145736e60(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143313de0;
    return this;
}

struct class_1463f07c0 *class_1463f07c0::ctor_4(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f07c0_vtbl *)((void *)&g_1463f07c0));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0x8239ea99, 0, 0xd609028b);
    this->f0x20_32 = 0;
    this->f0x24_8 = 0;
    this->f0x28_32 = 0;
    local_28 = 0;
    this->sub_145736fd0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 59, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145736fd0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 84, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145736fd0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 72, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145736fd0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 64, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145736fd0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 81, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145736fd0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 82, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f07c0 *class_1463f07c0::sub_145736fd0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143313c40;
    return this;
}

struct class_1463f14e0 *class_1463f14e0::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    ((struct class_1463f12a0 *)((struct class_1463f12a0 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f14e0_vtbl *)((void *)&g_1463f14e0));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 24)), 0xf26b06ba, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 40)), 0xd27ac355, 0xa415fc80, 0xd609028b);
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    local_28 = 0;
    ((struct class_1463f14e0 * (*)(FD_ANYARGS))sub_145737160)(this, &local_28, 128, 139);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 59, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145737160(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 72, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145737160(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 64, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145737160(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 81, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145737160(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 82, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145737160(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 84, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f14e0 *sub_145737160(struct class_1463f14e0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142013cb0;
    return a1;
}

struct class_1463f19c0 *class_1463f19c0::ctor(struct s_1410d5e10_1 *a2)
{
    struct class_1463efda0 *v1;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_3c[12];
    uint8_t local_30[16];

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f19c0_vtbl *)((void *)&g_1463f19c0));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 0x89230bdc, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 72)), 0xb10e5aad, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 88)), 0x9afe26cc, 0xdd245b9c, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 104)), 0xa10a1181, 0xdd245b9c, 0xd609028b);
    this->f0x78_8 = 0;
    local_50 = 0;
    ((struct class_1463f19c0 * (*)(FD_ANYARGS))sub_145737510)(this, &local_50, 156, 139);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 82, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145737510(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 83, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145737510(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 93, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145737510(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 44, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145737510(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 45, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145737510(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 65, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145737510(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 197, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145737510(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 64, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145737510(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 76, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145737510(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 68, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145737510(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 39, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145737510(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 74, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145737510(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 72, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145737510(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 238, ((uint64_t)(&local_58)));
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_58)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463efda0 *)sub_144f97130(40);
    if (v1 != NULL) {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_3c)), 0x58418031, 0, 0);
        ((struct s_1410d75a0_0 * (*)(FD_ANYARGS))sub_1410d75a0)(local_30, local_3c, 0, 0);
        ((struct class_1463efda0 *)(v1))->ctor(((struct s_1410d5e10_1 *)(&local_58)), ((struct s_14001b020_1 *)(local_30)), 236);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v1);
    sub_1410d7610(((struct s_140001550_33 *)(local_58)), local_50);
    return this;
}

struct class_1463f19c0 *sub_145737510(struct class_1463f19c0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145d51a70;
    return a1;
}

struct class_1463efe40 *class_1463efe40::ctor_13(struct s_1410d5e10_1 *a2)
{
    struct class_1463f0cc0 *v1;
    struct class_1463f0e00 *v2;
    struct class_1463f0e40 *v3;
    struct class_1463f0f00 *v4;
    struct class_1463f0ec0 *v5;
    struct class_1463f0fc0 *v6;
    struct class_1463f1000 *v7;
    struct class_1463f0f40 *v8;
    struct class_1463f0f80 *v9;
    struct class_1463f1040 *v10;
    struct class_1463f1080 *v11;
    struct class_1463f10c0 *v12;
    struct class_1463f1100 *v13;
    struct class_1463f1140 *v14;
    struct class_1463f0cc0 *v15;
    struct class_1463f0f00 *v16;
    struct class_1463f0180 *v17;
    uint8_t local_48[16];
    uint8_t local_30[16];

    this->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463efe40_vtbl *)((void *)&g_1463efe40));
    sub_1410d7620(((struct s_1410d7620_0 *)(local_48)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463f0cc0 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_1463f0cc0 *)(v1))->ctor(((struct s_1410d5e10_1 *)(local_48)));
    }
    this->sub_1410d6f50(v1);
    v2 = (struct class_1463f0e00 *)sub_144f97130(80);
    if (v2 != NULL) {
        ((struct class_1463f0e00 *)(v2))->ctor(((struct s_1410d5e10_1 *)(local_48)));
    }
    this->sub_1410d6f50(v2);
    v3 = (struct class_1463f0e40 *)sub_144f97130(120);
    if (v3 != NULL) {
        ((struct class_1463f0e40 *)(v3))->ctor(((struct s_1410d5e10_1 *)(local_48)));
    }
    this->sub_1410d6f50(v3);
    v4 = (struct class_1463f0f00 *)sub_144f97130(64);
    if (v4 != NULL) {
        ((struct class_1463f0f00 *)(v4))->ctor(((struct s_1410d5e10_1 *)(local_48)));
    }
    this->sub_1410d6f50(v4);
    v5 = (struct class_1463f0ec0 *)sub_144f97130(80);
    if (v5 != NULL) {
        ((struct class_1463f0ec0 *)(v5))->ctor(((struct s_1410d5e10_1 *)(local_48)));
    }
    this->sub_1410d6f50(v5);
    v6 = (struct class_1463f0fc0 *)sub_144f97130(80);
    if (v6 != NULL) {
        ((struct class_1463f0fc0 *)(v6))->ctor(((struct s_1410d5e10_1 *)(local_48)));
    }
    this->sub_1410d6f50(v6);
    v7 = (struct class_1463f1000 *)sub_144f97130(80);
    if (v7 != NULL) {
        ((struct class_1463f1000 *)(v7))->ctor(((struct s_1410d5e10_1 *)(local_48)));
    }
    this->sub_1410d6f50(v7);
    v8 = (struct class_1463f0f40 *)sub_144f97130(80);
    if (v8 != NULL) {
        ((struct class_1463f0f40 *)(v8))->ctor(((struct s_1410d5e10_1 *)(local_48)));
    }
    this->sub_1410d6f50(v8);
    v9 = (struct class_1463f0f80 *)sub_144f97130(80);
    if (v9 != NULL) {
        ((struct class_1463f0f80 *)(v9))->ctor(((struct s_1410d5e10_1 *)(local_48)));
    }
    this->sub_1410d6f50(v9);
    v10 = (struct class_1463f1040 *)sub_144f97130(80);
    if (v10 != NULL) {
        ((struct class_1463f1040 *)(v10))->ctor(((struct s_1410d5e10_1 *)(local_48)));
    }
    this->sub_1410d6f50(v10);
    v11 = (struct class_1463f1080 *)sub_144f97130(80);
    if (v11 != NULL) {
        ((struct class_1463f1080 *)(v11))->ctor(((struct s_1410d5e10_1 *)(local_48)));
    }
    this->sub_1410d6f50(v11);
    v12 = (struct class_1463f10c0 *)sub_144f97130(96);
    if (v12 != NULL) {
        ((struct class_1463f10c0 *)(v12))->ctor(((struct s_1410d5e10_1 *)(local_48)));
    }
    this->sub_1410d6f50(v12);
    v13 = (struct class_1463f1100 *)sub_144f97130(112);
    if (v13 != NULL) {
        ((struct class_1463f1100 *)(v13))->ctor(((struct s_1410d5e10_1 *)(local_48)));
    }
    this->sub_1410d6f50(v13);
    v14 = (struct class_1463f1140 *)sub_144f97130(88);
    if (v14 != NULL) {
        ((struct class_1463f1140 *)(v14))->ctor(((struct s_1410d5e10_1 *)(local_48)));
    }
    this->sub_1410d6f50(v14);
    sub_145737b00(((struct s_145737b00_0 *)(local_30)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)));
    v15 = (struct class_1463f0cc0 *)sub_144f97130(80);
    if (v15 != NULL) {
        ((struct class_1463f0cc0 *)(v15))->ctor(((struct s_1410d5e10_1 *)(local_30)));
    }
    this->sub_1410d6f50(v15);
    v16 = (struct class_1463f0f00 *)sub_144f97130(64);
    if (v16 != NULL) {
        ((struct class_1463f0f00 *)(v16))->ctor(((struct s_1410d5e10_1 *)(local_30)));
    }
    this->sub_1410d6f50(v16);
    v17 = (struct class_1463f0180 *)sub_144f97130(80);
    if (v17 != NULL) {
        ((struct class_1463f0180 *)(v17))->ctor_2(((struct s_1410d5e10_1 *)(local_48)));
    }
    this->sub_1410d6f50(v17);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_30)), *(uint64_u *)&local_30[8]);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_48)), *(uint64_u *)&local_48[8]);
    return this;
}

struct class_1463f0cc0 *class_1463f0cc0::ctor(struct s_1410d5e10_1 *a2)
{
    ((struct class_1463f0c80 *)((struct class_1463f0c80 *)this))->ctor(a2, 0x5da2a411, 401);
    this->vt = ((struct class_1463f0cc0_vtbl *)((void *)&g_1463f0cc0));
    return this;
}

struct class_1463f0e00 *class_1463f0e00::ctor(struct s_1410d5e10_1 *a2)
{
    ((struct class_1463f0c80 *)((struct class_1463f0c80 *)this))->ctor(a2, 0x364af829, 227);
    this->vt = ((struct class_1463f0e00_vtbl *)((void *)&g_1463f0e00));
    return this;
}

struct class_1463f0ec0 *class_1463f0ec0::ctor(struct s_1410d5e10_1 *a2)
{
    ((struct class_1463f0c80 *)((struct class_1463f0c80 *)this))->ctor(a2, 0xa2663418, 23);
    this->vt = ((struct class_1463f0ec0_vtbl *)((void *)&g_1463f0ec0));
    return this;
}

struct class_1463f0fc0 *class_1463f0fc0::ctor(struct s_1410d5e10_1 *a2)
{
    ((struct class_1463f0c80 *)((struct class_1463f0c80 *)this))->ctor(a2, 0x579ffac8, 133);
    this->vt = ((struct class_1463f0fc0_vtbl *)((void *)&g_1463f0fc0));
    return this;
}

struct class_1463f1000 *class_1463f1000::ctor(struct s_1410d5e10_1 *a2)
{
    ((struct class_1463f0c80 *)((struct class_1463f0c80 *)this))->ctor(a2, 0x4538c3b2, 133);
    this->vt = ((struct class_1463f1000_vtbl *)((void *)&g_1463f1000));
    return this;
}

struct class_1463f0f40 *class_1463f0f40::ctor(struct s_1410d5e10_1 *a2)
{
    ((struct class_1463f0c80 *)((struct class_1463f0c80 *)this))->ctor(a2, 0x8b00064c, 133);
    this->vt = ((struct class_1463f0f40_vtbl *)((void *)&g_1463f0f40));
    return this;
}

struct class_1463f0f80 *class_1463f0f80::ctor(struct s_1410d5e10_1 *a2)
{
    ((struct class_1463f0c80 *)((struct class_1463f0c80 *)this))->ctor(a2, 0x1db47a, 133);
    this->vt = ((struct class_1463f0f80_vtbl *)((void *)&g_1463f0f80));
    return this;
}

struct class_1463f1040 *class_1463f1040::ctor(struct s_1410d5e10_1 *a2)
{
    ((struct class_1463f0c80 *)((struct class_1463f0c80 *)this))->ctor(a2, 0x5b5d91fd, 385);
    this->vt = ((struct class_1463f1040_vtbl *)((void *)&g_1463f1040));
    return this;
}

struct class_1463f1080 *class_1463f1080::ctor(struct s_1410d5e10_1 *a2)
{
    ((struct class_1463f0c80 *)((struct class_1463f0c80 *)this))->ctor(a2, 0x16e8faec, 479);
    this->vt = ((struct class_1463f1080_vtbl *)((void *)&g_1463f1080));
    return this;
}

struct s_145737b00_0 *sub_145737b00(struct s_145737b00_0 *a1, struct class_1463efe40 *a2, struct s_145737b00_2 *a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_8 = 1;
    if (a3 != NULL) {
        v1 = a3->f0x4_32;
        if (v1 == a3->f0x0_32) {
            v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
            sub_145761eb0(a3, v2);
            v3 = a3->f0x4_32;
        } else {
            v3 = v1;
        }
        v4 = (void *)a3->f0x8_64;
        a3->f0x4_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    }
    return a1;
}

struct class_1463f1100 *class_1463f1100::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f1100_vtbl *)((void *)&g_1463f1100));
    this->f0x38_8 = 0;
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 60)), 0x787d7bee, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 76)), 0xf5766408, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 92)), 0xfdb62852, 0, 0xd609028b);
    local_28 = 0;
    sub_145737c60(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 123, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145737c60(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 124, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f1100 *sub_145737c60(struct class_1463f1100 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143314590;
    return a1;
}

struct class_1463f1140 *class_1463f1140::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f1140_vtbl *)((void *)&g_1463f1140));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0x5e5558db, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), 0x61dddef7, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 48)), 0x5bf45fbe, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 64)), 0xf9493ff6, 0, 0xd609028b);
    this->f0x50_8 = this->f0x50_8 & 0xc0;
    local_28 = 0;
    this->sub_145737d60(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 115, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145737d70(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 116, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f1140 *class_1463f1140::sub_145737d60(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145eda110;
    return this;
}

struct class_1463f1140 *class_1463f1140::sub_145737d70(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145eda180;
    return this;
}

struct class_1463f0180 *class_1463f0180::ctor_2(struct s_1410d5e10_1 *a2)
{
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_2c[12];

    sub_1401807d0(((struct s_1401807d0_0 *)(local_2c)), 0xf678e23, 0x87e51030, 0);
    ((struct class_1463f03c0 *)((struct class_1463f03c0 *)this))->ctor(a2->f0x10_8, ((struct s_14001b020_1 *)(local_2c)), (uint64_t)(0));
    this->vt = ((struct class_1463f0180_vtbl *)((void *)&g_1463f0180));
    this->f0x48_8 = 0;
    local_38 = 0;
    sub_145737f30(this, &local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 177, ((uint64_t)(&local_40)));
    local_38 = 0;
    sub_145737f20(this, &local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 64, ((uint64_t)(&local_40)));
    local_38 = 0;
    sub_145737f20(this, &local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 76, ((uint64_t)(&local_40)));
    local_38 = 0;
    sub_145737f20(this, &local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 68, ((uint64_t)(&local_40)));
    local_38 = 0;
    sub_145737f20(this, &local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 39, ((uint64_t)(&local_40)));
    local_38 = 0;
    sub_145737f20(this, &local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 74, ((uint64_t)(&local_40)));
    local_38 = 0;
    sub_145737f20(this, &local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 72, ((uint64_t)(&local_40)));
    return this;
}

struct class_1463f0180 *sub_145737f20(struct class_1463f0180 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145eda100;
    return a1;
}

struct class_1463f0180 *sub_145737f30(struct class_1463f0180 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1433144d0;
    return a1;
}

struct class_1463f0f00 *class_1463f0f00::ctor(struct s_1410d5e10_1 *a2)
{
    struct class_1463f0d00 *v1;
    struct class_1463f0d40 *v2;
    struct class_1463f0d80 *v3;
    struct class_1463f0dc0 *v4;
    struct class_1463f0e80 *v5;
    uint8_t v6;
    struct class_1463f03c0 *v7;
    uint64_t local_48;
    uint8_t local_40[9];
    uint8_t local_2c[12];

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f0f00_vtbl *)((void *)&g_1463f0f00));
    this->f0x38_8 = 0;
    *(uint64_u *)local_40 = 0;
    sub_1410d7080(this, local_40);
    local_48 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 77, ((uint64_t)(&local_48)));
    *(uint64_u *)local_40 = 0;
    sub_1410d7070(this, local_40);
    local_48 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 78, ((uint64_t)(&local_48)));
    *(uint64_u *)local_40 = 0;
    sub_1410d7070(this, local_40);
    local_48 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 64, ((uint64_t)(&local_48)));
    *(uint64_u *)local_40 = 0;
    sub_1410d7070(this, local_40);
    local_48 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 76, ((uint64_t)(&local_48)));
    *(uint64_u *)local_40 = 0;
    sub_1410d7070(this, local_40);
    local_48 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 68, ((uint64_t)(&local_48)));
    *(uint64_u *)local_40 = 0;
    sub_1410d7070(this, local_40);
    local_48 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 39, ((uint64_t)(&local_48)));
    *(uint64_u *)local_40 = 0;
    sub_1410d7070(this, local_40);
    local_48 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 74, ((uint64_t)(&local_48)));
    *(uint64_u *)local_40 = 0;
    sub_1410d7070(this, local_40);
    local_48 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 72, ((uint64_t)(&local_48)));
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_48)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463f0d00 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_1463f0d00 *)(v1))->ctor(((struct s_1410d5e10_1 *)(&local_48)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v1);
    v2 = (struct class_1463f0d40 *)sub_144f97130(80);
    if (v2 != NULL) {
        ((struct class_1463f0d40 *)(v2))->ctor(((struct s_1410d5e10_1 *)(&local_48)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v2);
    v3 = (struct class_1463f0d80 *)sub_144f97130(80);
    if (v3 != NULL) {
        ((struct class_1463f0d80 *)(v3))->ctor(((struct s_1410d5e10_1 *)(&local_48)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v3);
    v4 = (struct class_1463f0dc0 *)sub_144f97130(80);
    if (v4 != NULL) {
        ((struct class_1463f0dc0 *)(v4))->ctor(((struct s_1410d5e10_1 *)(&local_48)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v4);
    v5 = (struct class_1463f0e80 *)sub_144f97130(80);
    if (v5 != NULL) {
        ((struct class_1463f0e80 *)(v5))->ctor(((struct s_1410d5e10_1 *)(&local_48)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v5);
    v6 = a2->f0x10_8;
    v7 = (struct class_1463f03c0 *)sub_144f97130(72);
    if (v7 != NULL) {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_2c)), 0xf678e23, 0xc357dc5a, v6 == 0 ? (uint32_t)0 : 0xae234cbf);
        ((struct class_1463f03c0 *)(v7))->ctor(*(uint8_t *)&local_40[8], ((struct s_14001b020_1 *)(local_2c)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v7);
    sub_1410d7610(((struct s_140001550_33 *)(local_48)), *(uint64_u *)local_40);
    return this;
}

struct class_1463f0d00 *class_1463f0d00::ctor(struct s_1410d5e10_1 *a2)
{
    ((struct class_1463f0c80 *)((struct class_1463f0c80 *)this))->ctor(a2, 0x36efdb93, 155);
    this->vt = ((struct class_1463f0d00_vtbl *)((void *)&g_1463f0d00));
    return this;
}

struct class_1463f0d40 *class_1463f0d40::ctor(struct s_1410d5e10_1 *a2)
{
    ((struct class_1463f0c80 *)((struct class_1463f0c80 *)this))->ctor(a2, 0x5602b1aa, 155);
    this->vt = ((struct class_1463f0d40_vtbl *)((void *)&g_1463f0d40));
    return this;
}

struct class_1463f0d80 *class_1463f0d80::ctor(struct s_1410d5e10_1 *a2)
{
    ((struct class_1463f0c80 *)((struct class_1463f0c80 *)this))->ctor(a2, 0x68ab84b5, 155);
    this->vt = ((struct class_1463f0d80_vtbl *)((void *)&g_1463f0d80));
    return this;
}

struct class_1463f0dc0 *class_1463f0dc0::ctor(struct s_1410d5e10_1 *a2)
{
    ((struct class_1463f0c80 *)((struct class_1463f0c80 *)this))->ctor(a2, 0xacb511fc, 131);
    this->vt = ((struct class_1463f0dc0_vtbl *)((void *)&g_1463f0dc0));
    return this;
}

struct class_1463f0e80 *class_1463f0e80::ctor(struct s_1410d5e10_1 *a2)
{
    ((struct class_1463f0c80 *)((struct class_1463f0c80 *)this))->ctor(a2, 0x1187e909, 3);
    this->vt = ((struct class_1463f0e80_vtbl *)((void *)&g_1463f0e80));
    return this;
}

struct class_1463f0e40 *class_1463f0e40::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    ((struct class_1463f0c80 *)((struct class_1463f0c80 *)this))->ctor(a2, 0x74a0bcb7, 195);
    this->vt = ((struct class_1463f0e40_vtbl *)((void *)&g_1463f0e40));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 80)), 0x9752184e, 0x74a0bcb7, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 96)), 0x76aebf, 0x74a0bcb7, 0xd609028b);
    this->f0x70_8 = 0;
    local_28 = 0;
    ((void * (*)(FD_ANYARGS))sub_145738df0)(this, sub_143314700, &local_28, 139);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 31, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_1457385c0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 34, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_1457385d0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 77, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_1457385b0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 78, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_1457385b0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 64, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_1457385b0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 76, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_1457385b0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 68, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_1457385b0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 39, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_1457385b0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 74, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_1457385b0(this, &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 72, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f0e40 *sub_1457385b0(struct class_1463f0e40 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145eda1f0;
    return a1;
}

struct class_1463f0e40 *sub_1457385c0(struct class_1463f0e40 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145eda1c0;
    return a1;
}

struct class_1463f0e40 *sub_1457385d0(struct class_1463f0e40 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145eda1e0;
    return a1;
}

struct class_1463f10c0 *class_1463f10c0::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f10c0_vtbl *)((void *)&g_1463f10c0));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0x63090322, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), 0x403de8e8, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 48)), 0x84362ca7, 0, 0xd609028b);
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_32 = 0x1ffff;
    this->f0x54_8 = 0;
    local_28 = 0;
    ((void * (*)(FD_ANYARGS))sub_145738df0)(this, sub_145eda190, &local_28, 139);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 77, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145738df0(this, ((uint64_t)(sub_145a7d790)), &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 78, ((uint64_t)(&local_30)));
    local_28 = 0;
    sub_145738df0(this, ((uint64_t)(sub_1424e6eb0)), &local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 79, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145738880(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 162, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145738890(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 80, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145738870(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 64, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145738870(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 76, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145738870(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 68, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145738870(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 39, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145738870(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 74, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145738870(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 72, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f10c0 *class_1463f10c0::sub_145738870(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1457b8390;
    return this;
}

struct class_1463f10c0 *class_1463f10c0::sub_145738880(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143314650;
    return this;
}

struct class_1463f10c0 *class_1463f10c0::sub_145738890(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1405730a0;
    return this;
}

struct class_1463f0700 *class_1463f0700::ctor(struct s_1410d5e10_1 *a2)
{
    struct class_1463efda0 *v1;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_44[12];
    uint8_t local_38[16];

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f0700_vtbl *)((void *)&g_1463f0700));
    this->f0x38_32 = 0xf5f071e8;
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 60)), 0xf5f071e8, 0x74b31be3, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 76)), 0xf5f071e8, 0xd1907aaf, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 92)), 0xf5f071e8, 0x9235861, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 108)), 0xf5f071e8, 0xf78d360, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 124)), 0xf5f071e8, 0xeaa1daf8, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 140)), 0xf5f071e8, 0xd244e9cb, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 156)), 0xd5188146, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 172)), 0xd5188146, 0x2d980212, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 188)), 0xd5188146, 0xa8f1106e, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 204)), 0xfac57990, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 220)), 0x6cd9e9f2, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 236)), 0xb2b08393, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 252)), 0xf910bc27, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 268)), 0x76ec53b8, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 284)), 0x7b4b28be, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 300)), 0x1ac5ed92, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 316)), 0xc11dbddf, 0, 0);
    local_58 = 0;
    sub_145738df0(this, ((uint64_t)(sub_14592fe40)), &local_58);
    local_60 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 150, ((uint64_t)(&local_60)));
    local_58 = 0;
    sub_145738df0(this, ((uint64_t)(sub_14598ded0)), &local_58);
    local_60 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 215, ((uint64_t)(&local_60)));
    local_58 = 0;
    sub_145738df0(this, ((uint64_t)(sub_1433171b0)), &local_58);
    local_60 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 216, ((uint64_t)(&local_60)));
    local_58 = 0;
    sub_145738df0(this, ((uint64_t)(sub_1433171f0)), &local_58);
    local_60 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 217, ((uint64_t)(&local_60)));
    local_58 = 0;
    sub_145738df0(this, ((uint64_t)(sub_1433172d0)), &local_58);
    local_60 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 227, ((uint64_t)(&local_60)));
    local_58 = 0;
    sub_145738df0(this, ((uint64_t)(sub_143317350)), &local_58);
    local_60 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 228, ((uint64_t)(&local_60)));
    local_58 = 0;
    sub_145738df0(this, ((uint64_t)(sub_1433173b0)), &local_58);
    local_60 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 229, ((uint64_t)(&local_60)));
    local_58 = 0;
    sub_145738df0(this, ((uint64_t)(sub_1433173f0)), &local_58);
    local_60 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 152, ((uint64_t)(&local_60)));
    local_58 = 0;
    sub_145738df0(this, ((uint64_t)(sub_145902970)), &local_58);
    local_60 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 153, ((uint64_t)(&local_60)));
    local_58 = 0;
    sub_145738df0(this, ((uint64_t)(sub_141678a80)), &local_58);
    local_60 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 154, ((uint64_t)(&local_60)));
    local_58 = 0;
    sub_145738df0(this, ((uint64_t)(sub_1433174c0)), &local_58);
    local_60 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 46, ((uint64_t)(&local_60)));
    local_58 = 0;
    sub_145738df0(this, ((uint64_t)(sub_143317500)), &local_58);
    local_60 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 47, ((uint64_t)(&local_60)));
    local_58 = 0;
    sub_145738e00(this, &local_58);
    local_60 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 48, ((uint64_t)(&local_60)));
    local_58 = 0;
    sub_145738e10(this, &local_58);
    local_60 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 233, ((uint64_t)(&local_60)));
    local_58 = 0;
    sub_145738e20(this, &local_58);
    local_60 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 234, ((uint64_t)(&local_60)));
    v1 = (struct class_1463efda0 *)sub_144f97130(40);
    if (v1 == NULL) {
        ((struct class_1463efe40 *)(this))->sub_1410d6f50(0);
    } else {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_44)), 0x2becc89c, 0, 0);
        ((struct s_1410d75a0_0 * (*)(FD_ANYARGS))sub_1410d75a0)(local_38, local_44, 0, 0);
        sub_1410d7620(((struct s_1410d7620_0 *)(&local_60)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
        ((struct class_1463efda0 *)(v1))->ctor(((struct s_1410d5e10_1 *)(&local_60)), ((struct s_14001b020_1 *)(local_38)), 237);
        ((struct class_1463efe40 *)(this))->sub_1410d6f50(v1);
        sub_1410d7610(((struct s_140001550_33 *)(local_60)), local_58);
    }
    return this;
}

void *sub_145738df0(void *a1, uint64_t a2, void *a3)
{
    *(uint64_u *)a3 = a2;
    return a1;
}

struct class_1463f0700 *sub_145738e00(struct class_1463f0700 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142014310;
    return a1;
}

struct class_1463f0700 *sub_145738e10(struct class_1463f0700 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143317540;
    return a1;
}

struct class_1463f0700 *sub_145738e20(struct class_1463f0700 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145a2e7d0;
    return a1;
}

struct class_1463f1a80 *class_1463f1a80::ctor(struct s_1410d5e10_1 *a2)
{
    struct class_1463f0440 *v1;
    struct class_1463f1a40 *v2;
    struct class_1463f1a40 *v3;
    struct class_1463f1a40 *v4;
    struct class_1463f1a40 *v5;
    struct class_1463f1a40 *v6;
    uint64_t local_38;
    uint64_t local_30;

    ((struct class_1463f0340 *)((struct class_1463f0340 *)this))->ctor_2(a2->f0x10_8);
    this->vt = ((struct class_1463f1a80_vtbl *)((void *)&g_1463f1a80));
    *(v256_u *)(((char *)((void *)this)) + 280) = v256(0, 0, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 312)), 0x875b5e28, 0xe68a4a98, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 328)), 0x70e5cd16, 0xe68a4a98, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 344)), 0x5762a638, 0xe68a4a98, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 360)), 0x699a156c, 0xe68a4a98, 0xd609028b);
    ((void * (*)(FD_ANYARGS))sub_140438820)(((char *)((void *)this)) + 376, 108, 152, 139);
    ((void * (*)(FD_ANYARGS))sub_140438820)(((char *)((void *)this)) + 392, 108, 152, 139);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 408)), 0x9afe26cc, 0xe68a4a98, 0x5b5eeffe);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 424)), 0xa10a1181, 0xe68a4a98, 0xd609028b);
    *(v256_u *)(((char *)((void *)this)) + 440) = v256(0, 0, 0, 0);
    sub_1401807d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 472)), 0x48757301, 0, 0xd609028b);
    this->f0x1e4_32 = 0;
    sub_1401807d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 488)), 0x48757301, 0, 0x994edfe1);
    this->f0x1f4_32 = 0;
    sub_1401807d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 504)), 0x1f53c8ef, 0, 0xd609028b);
    this->f0x204_32 = 0;
    sub_1401807d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 520)), 0x1f53c8ef, 0, 0x994edfe1);
    *(uint128_u *)(((char *)((void *)this)) + 532) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 544) = 0;
    local_30 = 0;
    ((void * (*)(FD_ANYARGS))sub_145738df0)(this, sub_14330f8a0, &local_30, 225);
    local_38 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 31, ((uint64_t)(&local_38)));
    local_30 = 0;
    sub_145738df0(this, ((uint64_t)(sub_145d51900)), &local_30);
    local_38 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 35, ((uint64_t)(&local_38)));
    local_30 = 0;
    sub_145738df0(this, ((uint64_t)(sub_14330fa00)), &local_30);
    local_38 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 132, ((uint64_t)(&local_38)));
    local_30 = 0;
    sub_145738df0(this, ((uint64_t)(sub_14330faa0)), &local_30);
    local_38 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 133, ((uint64_t)(&local_38)));
    local_30 = 0;
    sub_145738df0(this, ((uint64_t)(sub_14330fb40)), &local_30);
    local_38 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 39, ((uint64_t)(&local_38)));
    local_30 = 0;
    sub_145738df0(this, ((uint64_t)(sub_14179d4f0)), &local_30);
    local_38 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 40, ((uint64_t)(&local_38)));
    local_30 = 0;
    sub_145738df0(this, ((uint64_t)(sub_141ad0990)), &local_30);
    local_38 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 41, ((uint64_t)(&local_38)));
    local_30 = 0;
    sub_145738df0(this, ((uint64_t)(sub_1418eaf10)), &local_30);
    local_38 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 52, ((uint64_t)(&local_38)));
    local_30 = 0;
    sub_1457393b0(this, &local_30);
    local_38 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 56, ((uint64_t)(&local_38)));
    local_30 = 0;
    sub_1457393c0(this, &local_30);
    local_38 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 42, ((uint64_t)(&local_38)));
    local_30 = 0;
    sub_1457393d0(this, &local_30);
    local_38 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 66, ((uint64_t)(&local_38)));
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_38)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463f0440 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1463f0440 *)(v1))->ctor_2(((struct s_1410d5e10_1 *)(&local_38)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v1);
    v2 = (struct class_1463f1a40 *)sub_144f97130(136);
    if (v2 != NULL) {
        ((struct class_1463f1a40 *)(v2))->ctor(((struct s_1410d5e10_1 *)(&local_38)), 0x372c1581, 0);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v2);
    v3 = (struct class_1463f1a40 *)sub_144f97130(136);
    if (v3 != NULL) {
        ((struct class_1463f1a40 *)(v3))->ctor(((struct s_1410d5e10_1 *)(&local_38)), 0x3cd80be8, 1);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v3);
    v4 = (struct class_1463f1a40 *)sub_144f97130(136);
    if (v4 != NULL) {
        ((struct class_1463f1a40 *)(v4))->ctor(((struct s_1410d5e10_1 *)(&local_38)), 0xf7bff307, 2);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v4);
    v5 = (struct class_1463f1a40 *)sub_144f97130(136);
    if (v5 != NULL) {
        ((struct class_1463f1a40 *)(v5))->ctor(((struct s_1410d5e10_1 *)(&local_38)), 0xbae82443, 3);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v5);
    v6 = (struct class_1463f1a40 *)sub_144f97130(136);
    if (v6 != NULL) {
        ((struct class_1463f1a40 *)(v6))->ctor(((struct s_1410d5e10_1 *)(&local_38)), 0x7ea78d9a, 4);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v6);
    sub_1410d7610(((struct s_140001550_33 *)(local_38)), local_30);
    return this;
}

struct class_1463f1a80 *sub_1457393b0(struct class_1463f1a80 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14330fbd0;
    return a1;
}

struct class_1463f1a80 *sub_1457393c0(struct class_1463f1a80 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14330fc80;
    return a1;
}

struct class_1463f1a80 *sub_1457393d0(struct class_1463f1a80 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14330fd10;
    return a1;
}

struct class_1463f0340 *class_1463f0340::ctor_2(uint8_t a2)
{
    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2);
    this->vt = ((struct class_1463f0340_vtbl *)((void *)&g_1463f0340));
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 136) = v256(0, 0, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 168)), 0, 0, 0);
    this->f0xb8_32 = 0;
    sub_1401807d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 188)), 0, 0, 0);
    this->f0xc8_64 = 0;
    sub_1401807d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 208)), 0, 0, 0);
    this->f0xdc_64 = 0;
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 228)), 0, 0, 0);
    this->f0x114_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 244) = v256(0, 0, 0, 0);
    return this;
}

struct class_1463f0440 *class_1463f0440::ctor_2(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f0440_vtbl *)((void *)&g_1463f0440));
    sub_1401807d0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0xbcb81c29, 0, 0);
    this->f0x1c_64 = 0;
    local_28 = 0;
    this->sub_145739570(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 31, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145739580(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 41, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145739590(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 40, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f0440 *class_1463f0440::sub_145739570(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143310480;
    return this;
}

struct class_1463f0440 *class_1463f0440::sub_145739580(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_141cebb80;
    return this;
}

struct class_1463f0440 *class_1463f0440::sub_145739590(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_141794fa0;
    return this;
}
