#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145733b60.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140203cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/system/system_14074bfa0.h"
#include "americas/src/sub_story/game/scene/scene_140962020.h"
#include "americas/src/sub_story/game/audio/audio_1410d5e10.h"
#include "americas/src/sub_story/game/audio/audio_1410d6b90.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/text/text_1417133c0.h"
#include "americas/src/sub_story/game/network/network_14191f890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d567c0.h"
#include "americas/src/sub_story/game/system/system_141d67db0.h"
#include "americas/src/sub_story/game/streaming/streaming_142014110.h"
#include "americas/src/sub_story/game/system/system_143312d60.h"
#include "americas/src/sub_story/game/system/system_1433151d0.h"
#include "americas/src/sub_story/game/system/system_143315220.h"
#include "americas/src/sub_story/game/system/system_143315240.h"
#include "americas/src/sub_story/game/system/system_143315250.h"
#include "americas/src/sub_story/game/system/system_143315280.h"
#include "americas/src/sub_story/game/renderer/renderer_143315340.h"
#include "americas/src/sub_story/game/renderer/renderer_143315e00.h"
#include "americas/src/sub_story/game/renderer/renderer_143315e40.h"
#include "americas/src/sub_story/game/renderer/renderer_143315e90.h"
#include "americas/src/sub_story/game/renderer/renderer_143315ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_143315f70.h"
#include "americas/src/sub_story/game/renderer/renderer_143315fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1459151c0.h"
#include "americas/src/sub_story/game/peds/peds_1459df040.h"
#include "americas/src/sub_story/game/physics/physics_145d52180.h"
#include "americas/src/sub_story/game/vfx/vfx_145d521c0.h"

struct class_1463f0b40 *class_1463f0b40::ctor(struct s_1410d5e10_1 *a2)
{
    struct class_1463f08c0 *v1;
    struct class_1463f0900 *v2;
    struct class_1463f03c0 *v3;
    struct class_1463f0940 *v4;
    struct class_1463f0980 *v5;
    struct class_1463f09c0 *v6;
    struct class_1463f0b00 *v7;
    struct class_1463f0a80 *v8;
    struct class_1463f0a40 *v9;
    struct class_1463f0a00 *v10;
    struct class_1463f07c0 *v11;
    struct class_1463f0ac0 *v12;
    struct class_1463f0380 *v13;
    struct class_1463f0380 *v14;
    uint64_t local_30;
    uint8_t local_28[9];

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f0b40_vtbl *)((void *)&g_1463f0b40));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 0x5c865b1f, 0, 0x5b5eeffe);
    *(uint64_u *)local_28 = 0;
    sub_145733f00(this, local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 75, ((uint64_t)(&local_30)));
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_30)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463f08c0 *)sub_144f97130(72);
    if (v1 != NULL) {
        ((struct class_1463f08c0 *)(v1))->ctor(*(uint8_t *)&local_28[8]);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v1);
    v2 = (struct class_1463f0900 *)sub_144f97130(72);
    if (v2 != NULL) {
        ((struct class_1463f0900 *)(v2))->ctor(*(uint8_t *)&local_28[8]);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v2);
    v3 = (struct class_1463f03c0 *)sub_144f97130(72);
    if (v3 != NULL) {
        ((struct class_1463f03c0 *)(v3))->ctor_2(*(uint8_t *)&local_28[8]);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v3);
    v4 = (struct class_1463f0940 *)sub_144f97130(72);
    if (v4 != NULL) {
        ((struct class_1463f0940 *)(v4))->ctor(*(uint8_t *)&local_28[8]);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v4);
    v5 = (struct class_1463f0980 *)sub_144f97130(80);
    if (v5 != NULL) {
        ((struct class_1463f0980 *)(v5))->ctor(*(uint8_t *)&local_28[8]);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v5);
    v6 = (struct class_1463f09c0 *)sub_144f97130(40);
    if (v6 != NULL) {
        ((struct class_1463f09c0 *)(v6))->ctor(((struct s_1410d5e10_1 *)(&local_30)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v6);
    v7 = (struct class_1463f0b00 *)sub_144f97130(240);
    if (v7 != NULL) {
        ((struct class_1463f0b00 *)(v7))->ctor(((struct s_1410d5e10_1 *)(&local_30)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v7);
    v8 = (struct class_1463f0a80 *)sub_144f97130(16);
    if (v8 != NULL) {
        ((struct class_1463f0a80 *)(v8))->ctor(((struct s_1410d5e10_1 *)(&local_30)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v8);
    v9 = (struct class_1463f0a40 *)sub_144f97130(64);
    if (v9 != NULL) {
        ((struct class_1463f0a40 *)(v9))->ctor(((struct s_1410d5e10_1 *)(&local_30)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v9);
    v10 = (struct class_1463f0a00 *)sub_144f97130(56);
    if (v10 != NULL) {
        ((struct class_1463f0a00 *)(v10))->ctor(*(uint8_t *)&local_28[8]);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v10);
    v11 = (struct class_1463f07c0 *)sub_144f97130(48);
    if (v11 != NULL) {
        ((struct class_1463f07c0 *)(v11))->ctor_2(((struct s_1410d5e10_1 *)(&local_30)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v11);
    v12 = (struct class_1463f0ac0 *)sub_144f97130(128);
    if (v12 != NULL) {
        ((struct class_1463f0ac0 *)(v12))->ctor(((struct s_1410d5e10_1 *)(&local_30)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v12);
    v13 = (struct class_1463f0380 *)sub_144f97130(32);
    if (v13 != NULL) {
        ((struct class_1463f0380 *)(v13))->ctor_5(((struct s_1410d5e10_1 *)(&local_30)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v13);
    v14 = (struct class_1463f0380 *)sub_144f97130(32);
    if (v14 != NULL) {
        ((struct class_1463f0380 *)(v14))->ctor_4(((struct s_1410d5e10_1 *)(&local_30)));
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v14);
    sub_1410d7610(((struct s_140001550_33 *)(local_30)), *(uint64_u *)local_28);
    return this;
}

struct class_1463f0b40 *sub_145733f00(struct class_1463f0b40 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145d52180;
    return a1;
}

struct class_1463f08c0 *class_1463f08c0::ctor(uint8_t a2)
{
    uint8_t local_24[12];

    sub_1401807d0(((struct s_1401807d0_0 *)(local_24)), 0x1d053f1f, 0, 0);
    ((struct class_1463f03c0 *)((struct class_1463f03c0 *)this))->ctor(a2, ((struct s_14001b020_1 *)(local_24)), (uint64_t)(0));
    this->vt = ((struct class_1463f08c0_vtbl *)((void *)&g_1463f08c0));
    return this;
}

struct class_1463f0900 *class_1463f0900::ctor(uint8_t a2)
{
    uint8_t local_24[12];

    sub_1401807d0(((struct s_1401807d0_0 *)(local_24)), 0xd971ee40, 0, 0);
    ((struct class_1463f03c0 *)((struct class_1463f03c0 *)this))->ctor(a2, ((struct s_14001b020_1 *)(local_24)), (uint64_t)(0));
    this->vt = ((struct class_1463f0900_vtbl *)((void *)&g_1463f0900));
    return this;
}

struct class_1463f03c0 *class_1463f03c0::ctor_2(uint8_t a2)
{
    uint8_t local_24[12];

    sub_1401807d0(((struct s_1401807d0_0 *)(local_24)), 0xfcf37417, 0, 0);
    this->ctor(a2, ((struct s_14001b020_1 *)(local_24)), (uint64_t)(0));
    this->vt = ((struct class_1463f03c0_vtbl *)((void *)&g_1463f03c0));
    return this;
}

struct class_1463f0940 *class_1463f0940::ctor(uint8_t a2)
{
    uint8_t local_24[12];

    sub_1401807d0(((struct s_1401807d0_0 *)(local_24)), 0xa7014f7a, 0, 0);
    ((struct class_1463f03c0 *)((struct class_1463f03c0 *)this))->ctor(a2, ((struct s_14001b020_1 *)(local_24)), (uint64_t)(0));
    this->vt = ((struct class_1463f0940_vtbl *)((void *)&g_1463f0940));
    return this;
}

struct class_1463f0980 *class_1463f0980::ctor(uint8_t a2)
{
    uint8_t local_24[12];

    sub_1401807d0(((struct s_1401807d0_0 *)(local_24)), 0x90739940, 0, 0);
    ((struct class_1463f03c0 *)((struct class_1463f03c0 *)this))->ctor(a2, ((struct s_14001b020_1 *)(local_24)), (uint64_t)(0));
    this->vt = ((struct class_1463f0980_vtbl *)((void *)&g_1463f0980));
    this->f0x48_32 = 0;
    return this;
}

struct class_1463f0a00 *class_1463f0a00::ctor(uint8_t a2)
{
    void *v1;

    this->f0x8_8 = a2;
    v1 = ((char *)((void *)this)) + 24;
    this->vt = ((struct class_1463f0a00_vtbl *)((void *)&g_1463f0a00));
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->sub_1410d6b90(v1);
    this->f0x10_64 = (uint64_t)this;
    sub_144ec8b40();
    sub_141d567c0(((struct s_141d567c0_0 *)(sub_1417133c0())), ((struct s_141d567c0_1 *)(((char *)((void *)this)) + 16)));
    return this;
}

struct class_1463f0a80 *class_1463f0a80::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_28;
    uint64_t local_20;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f0a80_vtbl *)((void *)&g_1463f0a80));
    local_20 = 0;
    this->sub_145734160(&local_20);
    local_28 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 214, ((uint64_t)(&local_28)));
    return this;
}

struct class_1463f0a80 *class_1463f0a80::sub_145734160(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14074bfa0;
    return this;
}

struct class_1463f0380 *class_1463f0380::ctor_4(struct s_1410d5e10_1 *a2)
{
    uint64_t local_28;
    uint64_t local_20;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f0380_vtbl *)((void *)&g_1463f0380));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0xa1a4b648, 0, 0);
    local_20 = 0;
    this->sub_1457341e0(&local_20);
    local_28 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 158, ((uint64_t)(&local_28)));
    return this;
}

struct class_1463f0380 *class_1463f0380::sub_1457341e0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1433151d0;
    return this;
}

struct class_1463f07c0 *class_1463f07c0::ctor_2(struct s_1410d5e10_1 *a2)
{
    uint64_t local_28;
    uint64_t local_20;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f07c0_vtbl *)((void *)&g_1463f07c0));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0xe07dddc2, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), 0x75e82aea, 0, 0x5b5eeffe);
    local_20 = 0;
    this->sub_145734280(&local_20);
    local_28 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 207, ((uint64_t)(&local_28)));
    return this;
}

struct class_1463f07c0 *class_1463f07c0::sub_145734280(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143315280;
    return this;
}

struct class_1463f0a40 *class_1463f0a40::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f0a40_vtbl *)((void *)&g_1463f0a40));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0x845acae3, 0x9e20c73c, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), 0x845acae3, 0x17f10552, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 48)), 0x845acae3, 0xebabe709, 0xd609028b);
    local_28 = 0;
    this->sub_145734370(&local_28, (uint64_t)(9), (uint64_t)(139));
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 165, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145734380(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 166, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f0a40 *class_1463f0a40::sub_145734370(void *a2, uint64_t x1, uint64_t x2)
{
    *(ptr_u *)a2 = (void *)sub_143315e00;
    return this;
}

struct class_1463f0a40 *class_1463f0a40::sub_145734380(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143315e40;
    return this;
}

struct class_1463f0ac0 *class_1463f0ac0::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f0ac0_vtbl *)((void *)&g_1463f0ac0));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0x8027dc6, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), 0x1b53d367, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 48)), 0x2fd044fc, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 64)), 0x39bd984e, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 80)), 0xd7c0a41d, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 96)), 0xd00e0ce4, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 112)), 0x3d2e9e77, 0, 0);
    local_28 = 0;
    this->sub_1457344e0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 230, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_1457344f0(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 231, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145734500(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 232, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f0ac0 *class_1463f0ac0::sub_1457344e0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145d521c0;
    return this;
}

struct class_1463f0ac0 *class_1463f0ac0::sub_1457344f0(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143315220;
    return this;
}

struct class_1463f0ac0 *class_1463f0ac0::sub_145734500(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143315240;
    return this;
}

struct class_1463f0b00 *class_1463f0b00::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f0b00_vtbl *)((void *)&g_1463f0b00));
    this->f0xd0_32 = 0;
    this->f0xef_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x1d_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x35_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x4d_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x65_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 112) = 0;
    this->f0x7d_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x95_64 = 0;
    this->f0xad_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    this->f0xc5_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xe8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 216) = 0;
    local_28 = 0;
    this->sub_145734670(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 239, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145734670(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 152, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145734670(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 240, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145734670(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 73, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f0b00 *class_1463f0b00::sub_145734670(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_141d67db0;
    return this;
}

struct class_1463f09c0 *class_1463f09c0::ctor(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f09c0_vtbl *)((void *)&g_1463f09c0));
    this->f0x10_32 = 0;
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 20)), 0x24b5dd5e, 0, 0xd609028b);
    local_28 = 0;
    this->sub_145734840(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 67, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145734840(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 69, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145734840(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 64, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145734840(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 76, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145734840(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 68, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145734840(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 39, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145734840(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 74, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145734840(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 72, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f09c0 *class_1463f09c0::sub_145734840(void *a2)
{
    *(ptr_u *)a2 = (void *)class_1465a74a0__vf1;
    return this;
}

struct class_1463f0380 *class_1463f0380::ctor_5(struct s_1410d5e10_1 *a2)
{
    uint64_t local_30;
    uint64_t local_28;

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f0380_vtbl *)((void *)&g_1463f0380));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), 0x921ad3c, 0, 0x5b5eeffe);
    local_28 = 0;
    this->sub_145734a90(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 194, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145734a90(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 185, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145734a90(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 179, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145734a90(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 187, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145734a90(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 70, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145734a90(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 71, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145734a90(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 192, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145734a90(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 138, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145734a90(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 235, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145734a90(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 173, ((uint64_t)(&local_30)));
    local_28 = 0;
    this->sub_145734a90(&local_28);
    local_30 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 184, ((uint64_t)(&local_30)));
    return this;
}

struct class_1463f0380 *class_1463f0380::sub_145734a90(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1459151c0;
    return this;
}
