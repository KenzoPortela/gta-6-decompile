#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/peds/peds_140215dc0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402d96d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_140466540.h"
#include "americas/src/sub_story/game/stats/stats_140466df0.h"
#include "americas/src/sub_story/game/stats/stats_140466f00.h"
#include "americas/src/sub_story/game/task/ai_14055dce0.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/physics/physics_1408e9f90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/streaming/streaming_140c714b0.h"
#include "americas/src/sub_story/game/audio/audio_141070bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/frontend/frontend_14129ae30.h"
#include "americas/src/sub_story/game/frontend/frontend_14129b5b0.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b610.h"
#include "americas/src/sub_story/game/network/network_1414985c0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/script/script_1416a8ba0.h"
#include "americas/src/sub_story/game/script/script_1416a8bf0.h"
#include "americas/src/sub_story/game/script/script_1416a9610.h"
#include "americas/src/sub_story/game/physics/physics_1416ab230.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416ac860.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/peds/peds_1417138d0.h"
#include "americas/src/sub_story/game/script/script_141834350.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"
#include "americas/src/sub_story/game/peds/peds_141855c70.h"
#include "americas/src/sub_story/game/network/network_1419e60d0.h"
#include "americas/src/sub_story/game/audio/audio_1419ec400.h"
#include "americas/src/sub_story/game/network/network_141a44f30.h"
#include "americas/src/sub_story/game/audio/audio_141d0d8b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3e800.h"
#include "americas/src/sub_story/game/renderer/renderer_141fc3230.h"
#include "americas/src/sub_story/game/audio/audio_141fc3350.h"
#include "americas/src/sub_story/game/audio/audio_141fc35e0.h"
#include "americas/src/sub_story/game/audio/audio_1420dc840.h"
#include "americas/src/sub_story/game/task/ai_1420e6d20.h"
#include "americas/src/sub_story/game/audio/audio_14237fc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0f30.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad6d50.h"
#include "americas/src/sub_story/game/text/text_142ae60c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae6120.h"
#include "americas/src/sub_story/game/scene/scene_142ae73e0.h"
#include "americas/src/sub_story/game/animation/animation_142baee70.h"
#include "americas/src/sub_story/game/animation/animation_142baef10.h"
#include "americas/src/sub_story/game/streaming/streaming_142cbc530.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c8670.h"
#include "americas/src/sub_story/game/camera/camera_14363d1d0.h"
#include "americas/src/sub_story/game/camera/camera_14363d240.h"
#include "americas/src/sub_story/game/script/script_143646d80.h"
#include "americas/src/sub_story/game/script/script_143648d00.h"
#include "americas/src/sub_story/game/script/script_1436494b0.h"
#include "americas/src/sub_story/game/peds/peds_14364ad80.h"
#include "americas/src/sub_story/game/streaming/streaming_14364e020.h"
#include "americas/src/sub_story/game/system/system_143738680.h"
#include "americas/src/sub_story/game/scene/scene_14379ff50.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"
#include "americas/src/sub_story/game/frontend/frontend_144303ef0.h"
#include "americas/src/sub_story/game/camera/camera_14430af80.h"
#include "americas/src/sub_story/game/audio/audio_14430b030.h"
#include "americas/src/sub_story/game/script/script_1443e5850.h"
#include "americas/src/sub_story/game/task/ai_1445fed30.h"
#include "americas/src/sub_story/game/peds/peds_144618b80.h"
#include "americas/src/sub_story/game/frontend/frontend_1448bf210.h"
#include "americas/src/sub_story/game/scene/scene_1448c4860.h"
#include "americas/src/sub_story/game/scene/scene_1448c6f60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448cde10.h"
#include "americas/src/sub_story/game/frontend/frontend_1448cf810.h"
#include "americas/src/sub_story/game/script/script_144cac8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144cacdb0.h"
#include "americas/src/sub_story/game/streaming/streaming_144cad000.h"
#include "americas/src/sub_story/game/renderer/renderer_144cada60.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb1090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14579b2d0.h"
#include "americas/src/sub_story/game/weapons/weapons_14579d360.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"
#include "americas/src/sub_story/game/text/text_1457a10c0.h"
#include "americas/src/sub_story/game/text/text_1457a1470.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a2150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7dc0.h"
#include "americas/src/sub_story/game/weapons/weapons_1457a9180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b4da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dc2c0.h"
#include "americas/src/sub_story/game/network/network_14587aeb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b28cd0.h"

void class_1465d1590::dtor()
{
    uint16_t v1;
    uint64_t v2, v3, v5;
    void *v4;

    this->vt = ((struct class_1465d1590_vtbl *)((void *)&g_1465d1590));
    v1 = this->f0x48_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x40_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
            if (v2 == v3) break;
        }
    }
    if (__builtin_expect(!!(this->f0x4a_16 != 0), 0)) {
        v5 = this->f0x40_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    sub_14055dec0(((void *)(this->f0x30_64))); return;
}

void class_146506310::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_146506310_vtbl *)((void *)&g_146506310));
    v1 = this->f0x10_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x8_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x10_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = this->f0x8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return;
}

void class_1465062c0::ctor()
{
    void *v1;

    this->vt = ((struct class_1465062c0_vtbl *)((void *)&g_1465062c0));
    v1 = (void *)this->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x8_64 = 0;
    return;
}

void class_1465fcdb0::dtor()
{
    void *v1;

    this->vt = ((struct class_1465fcdb0_vtbl *)((void *)&g_1465fcdb0));
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x10_64 = 0;
    return;
}

void class_146351b90::dtor()
{
    struct s_1457a2340_32 *v1;

    this->vt = ((struct class_146351b90_vtbl *)((void *)&g_146351b90));
    v1 = (struct s_1457a2340_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_142cbc530(((void *)(v1->f0x8_64)), v1->f0x12_16);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24); return;
    }
    return;
}

void class_14671a430::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_14671a430_vtbl *)((void *)&g_14671a430));
    v1 = this->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x10_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0xc_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    this->f0xc_32 = 0;
    v5 = this->f0x10_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

struct class_1462095e0 *class_1462095e0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1462095e0_vtbl *)((void *)&g_1462095e0));
    sub_1457a3230(this->f0x18_64, this->f0x22_16);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14632dbd0 *class_14632dbd0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14632dbd0_vtbl *)((void *)&g_14632dbd0));
    sub_1457a2480(this->f0x28_64, this->f0x32_16);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_1457a2480(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint32_t)a2 << 4;
    v2 = 0;
    do {
        sub_14237fc30(((struct s_140095400_0 *)(a1 + v2)));
        v2 = v2 + 16;
    } while (v1 != v2);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}

struct class_14632db90 *class_14632db90::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14632db90_vtbl *)((void *)&g_14632db90));
    sub_1457a2d60(this->f0x28_64, this->f0x32_16);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_14632db50 *class_14632db50::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14632db50_vtbl *)((void *)&g_14632db50));
    sub_1457a32d0(((void *)(this->f0x28_64)), this->f0x32_16);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_14632db10 *class_14632db10::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14632db10_vtbl *)((void *)&g_14632db10));
    sub_1457a2590(((void *)(this->f0x30_64)), this->f0x3a_16);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void sub_1457a2590(void *a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint32_t)a2 << 4;
    v2 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(a1)) + v2 + 8))));
        v2 = v2 + 16;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}

struct class_14632c780 *class_14632c780::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14632c780_vtbl *)((void *)&g_14632c780));
    sub_1457a3320(this->f0x8_64, this->f0x12_16);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14633b6a0 *class_14633b6a0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14633b6a0_vtbl *)((void *)&g_14633b6a0));
    sub_1457ad790(this);
    ((struct class_14633d948 *)((struct class_14633d948 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_146476180 *class_146476180::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146476180_vtbl *)((void *)&g_146476180));
    sub_14587b0f0(this->f0x50_64, this->f0x5a_16);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

struct class_146483970 *class_146483970::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146483970_vtbl *)((void *)&g_146483970));
    sub_1457a2480(this->f0x8_64, this->f0x12_16);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_1464836f0 *class_1464836f0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1464836f0_vtbl *)((void *)&g_1464836f0));
    sub_1457a2480(this->f0x8_64, this->f0x12_16);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_1465c9880 *class_1465c9880::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465c9880_vtbl *)((void *)&g_1465c9880));
    sub_1457a2ea0(((void *)(this->f0x10_64)), this->f0x1a_16);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_1465d43a0 *class_1465d43a0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465d43a0_vtbl *)((void *)&g_1465d43a0));
    sub_1457a2590(((void *)(this->f0x10_64)), this->f0x1a_16);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1465d4350 *class_1465d4350::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465d4350_vtbl *)((void *)&g_1465d4350));
    sub_1457a3280(((void *)(this->f0x28_64)), this->f0x32_16);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_1466478f0::dtor()
{
    void *v1;

    this->vt = ((struct class_1466478f0_vtbl *)((void *)&g_1466478f0));
    v1 = (void *)this->f0xc0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1466415c0 *)((struct class_1466415c0 *)((uint64_t)this + 16)))->dtor(); return;
}

void class_14647c950::dtor()
{
    void *v1;

    this->vt = ((struct class_14647c950_vtbl *)((void *)&g_14647c950));
    v1 = (void *)this->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x58_64 = 0;
    ((struct class_1465d8f10 *)((struct class_1465d8f10 *)this))->dtor(); return;
}

void class_146506400::dtor()
{
    void *v1;

    this->vt = ((struct class_146506400_vtbl *)((void *)&g_146506400));
    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void class_14647cb10::dtor()
{
    void *v1;

    this->vt = ((struct class_14647cb10_vtbl *)((void *)&g_14647cb10));
    v1 = (void *)this->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_1457aa790(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 80)));
    ((struct class_1465d8f10 *)((struct class_1465d8f10 *)this))->dtor(); return;
}

void class_146690760::dtor()
{
    struct s_1403c9020_0 *v1;

    this->vt = ((struct class_146690760_vtbl *)((void *)&g_146690760));
    v1 = (struct s_1403c9020_0 *)this->f0x58_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1403c9020(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

void class_14668e500::dtor()
{
    struct s_1457b52e0_0 *v1;

    this->vt = ((struct class_14668e500_vtbl *)((void *)&g_14668e500));
    v1 = (struct s_1457b52e0_0 *)(*(uint64_u *)((char *)(this) + 0x38));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1457b52e0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}

struct class_1466914b0 *class_1466914b0::deleting_dtor(uint32_t a2)
{
    this->f0x70_64 = (uint64_t)&g_14671ca30;
    this->vt = ((struct class_1466914b0_vtbl *)((void *)&g_14668cc10));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

struct class_1466501f0 *class_1466501f0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466501f0_vtbl *)((void *)&g_146647f40));
    ((struct class_1466415a0 *)((struct class_1466415a0 *)((uint64_t)this + 80)))->dtor();
    ((struct class_146647ba0 *)((struct class_146647ba0 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

struct class_146647f40 *class_146647f40::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146647f40_vtbl *)((void *)&g_146647f40));
    ((struct class_1466415a0 *)((struct class_1466415a0 *)((uint64_t)this + 80)))->dtor();
    ((struct class_146647ba0 *)((struct class_146647ba0 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

struct class_146647ba0 *class_146647ba0::class_146647f00__deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146647ba0_vtbl *)((void *)&g_146647f00));
    ((struct class_1466415c0 *)((struct class_1466415c0 *)((uint64_t)this + 72)))->dtor();
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}

struct class_1466939d0 *class_1466939d0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466939d0_vtbl *)((void *)&g_1466939d0));
    sub_145b28f90(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_146720390 *class_146720390::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146720390_vtbl *)((void *)&g_146720390));
    ((struct class_1463245e0 *)((struct class_1463245e0 *)((uint64_t)this + 80)))->dtor();
    ((struct class_146720360 *)((struct class_146720360 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1463e4468 *class_1463e4468::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463e4468_vtbl *)((void *)&g_1463e4468));
    sub_1457a2bc0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 24)));
    sub_1457a2bc0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void sub_1457a2bc0(struct s_1457a2bc0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 4;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_1464ed5a0 *class_1464ed5a0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1464ed5a0_vtbl *)((void *)&g_1464ed5a0));
    sub_14099be90(((struct s_140005570_0 *)(((char *)((void *)this)) + 88)));
    sub_14055dec0(((void *)(this->f0x48_64)));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

struct class_1466216d0 *class_1466216d0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466216d0_vtbl *)((void *)&g_1466216d0));
    ((struct class_14634aba8 *)((struct class_14634aba8 *)((uint64_t)this + 72)))->dtor();
    ((struct class_14634aba8 *)((struct class_14634aba8 *)((uint64_t)this + 32)))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

struct class_146640840 *class_146640840::deleting_dtor(uint64_t a2)
{
    void *v1, *v2;
    uint64_t v3;

    this->vt = ((struct class_146640840_vtbl *)((void *)&g_146640840));
    this->f0x50_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x58_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)v1;
        VTCALL(v2, 0)(v1, 1, v2, &g_146640840);
        a2 = (uint32_t)a2;
    }
    this->vt = ((struct class_146640840_vtbl *)((void *)&g_1466481a0));
    if (this->f0x42_16 != 0) {
        v3 = this->f0x38_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void sub_1457a2d60(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint32_t)a2 << 5;
    v2 = 0;
    do {
        ((struct class_14632a1a0 *)((struct class_14632a1a0 *)(a1 + v2)))->ctor();
        v2 = v2 + 32;
    } while (v1 != v2);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}

struct class_14632c5d0 *class_14632c5d0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14632c5d0_vtbl *)((void *)&g_14632c5d0));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_14647ed00::dtor()
{
    struct s_1457a2e00_32 *v1;

    this->vt = ((struct class_14647ed00_vtbl *)((void *)&g_14647ed00));
    v1 = (struct s_1457a2e00_32 *)this->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140164010(((void *)(v1->f0x8_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    ((struct class_14647eca0 *)((struct class_14647eca0 *)this))->dtor(); return;
}

struct class_14655b820 *class_14655b820__deleting_dtor(struct class_14655b820 *self, uint32_t a2)
{
    uint64_t v1;

    self->vt = ((struct class_14655b820_vtbl *)((void *)&g_14655b820));
    if (self->f0x1a_16 != 0) {
        v1 = self->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 32);
    }
    return self;
}

void sub_1457a2ea0(void *a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint32_t)a2 << 6;
    v2 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(a1)) + v2))));
        v2 = v2 + 64;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}

struct class_146694318 *class_146694318::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146694318_vtbl *)((void *)&g_146694318));
    this->f0x8_64 = (uint64_t)&g_14671dfe8;
    sub_1457a1470(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_146720290::dtor()
{
    void *v1, *v2, *v3, *v4, *v5, *v6;

    this->vt = ((struct class_146720290_vtbl *)((void *)&g_146720290));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x58_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x70_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0x78_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = (void *)this->f0x80_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    v6 = (void *)this->f0x88_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1); return;
    }
    return;
}

struct class_146720660 *class_146720660::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146720660_vtbl *)((void *)&g_146720660));
    ((struct class_14671eba0 *)((struct class_14671eba0 *)((uint64_t)this + 160)))->dtor();
    ((struct class_14671ebd0 *)((struct class_14671ebd0 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

struct class_1465c4b30 *class_1465c4b30::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465c4b30_vtbl *)((void *)&g_1465c4b30));
    sub_1416a8ba0(((void *)(this->f0x58_64)), this->f0x62_16);
    ((struct class_1465d1590 *)((struct class_1465d1590 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

struct class_146647910 *class_146647910::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146647910_vtbl *)((void *)&g_146647910));
    ((struct class_146641680 *)((struct class_146641680 *)((uint64_t)this + 160)))->dtor();
    ((struct class_146641680 *)((struct class_146641680 *)((uint64_t)this + 16)))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_146641680::dtor()
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_146641680_vtbl *)((void *)&g_146641680));
    v1 = (void *)this->f0x60_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x68_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x70_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    ((struct class_146641560 *)((struct class_146641560 *)this))->dtor(); return;
}

struct class_146483bd0 *class_146483bd0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146483bd0_vtbl *)((void *)&g_146483bd0));
    sub_1416a8bf0(((void *)(this->f0x28_64)), this->f0x32_16);
    sub_1457a9180(((void *)(this->f0x18_64)));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_146646700 *class_146646700::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146646700_vtbl *)((void *)&g_146646700));
    ((struct class_1466415c0 *)((struct class_1466415c0 *)((uint64_t)this + 112)))->dtor();
    sub_1416a9610(this->f0x18_64, this->f0x22_16);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void sub_1457a3230(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 3) * 3;
    v2 = 0;
    do {
        sub_14237fc30(((struct s_140095400_0 *)(a1 + v2)));
        v2 = v2 + 24;
    } while (v1 != v2);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_1457a3280(void *a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 3) * 3;
    v2 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(a1)) + v2))));
        v2 = v2 + 24;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}

void sub_1457a32d0(void *a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 3) * 3;
    v2 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(a1)) + v2 + 16))));
        v2 = v2 + 24;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}

void sub_1457a3320(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint64_t)a2 * 224;
    v2 = 0;
    do {
        sub_142ae6120(((struct s_142ae6120_0 *)(a1 + v2)));
        v2 = v2 + 224;
    } while (v1 != v2);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
