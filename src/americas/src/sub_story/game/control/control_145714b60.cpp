#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145714b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ac0.h"
#include "americas/src/sub_story/game/audio/audio_1401a1b00.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/peds/peds_14031ec80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_140435400.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bb20.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_140529e30.h"
#include "americas/src/sub_story/game/scene/scene_140737730.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6a600.h"
#include "americas/src/sub_story/game/control/control_140bbc950.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/stats/stats_140d9b250.h"
#include "americas/src/sub_story/game/stats/stats_140d9bbc0.h"
#include "americas/src/sub_story/game/camera/camera_140d9c240.h"
#include "americas/src/sub_story/game/stats/stats_140d9c3a0.h"
#include "americas/src/sub_story/game/stats/stats_140d9c460.h"
#include "americas/src/sub_story/game/stats/stats_140d9c4b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140d9c6c0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/renderer/renderer_140e075a0.h"
#include "americas/src/sub_story/game/peds/peds_140fbb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ae800.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/task/ai_141abd990.h"
#include "americas/src/sub_story/game/network/network_1429ea0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf1670.h"
#include "americas/src/sub_story/game/audio/audio_143237c40.h"
#include "americas/src/sub_story/game/stats/stats_143ddbe70.h"
#include "americas/src/sub_story/game/stats/stats_143ddbea0.h"
#include "americas/src/sub_story/game/stats/stats_143ddbf00.h"
#include "americas/src/sub_story/game/stats/stats_143ddbf30.h"
#include "americas/src/sub_story/game/stats/stats_143ddbf60.h"
#include "americas/src/sub_story/game/stats/stats_143ddbf90.h"
#include "americas/src/sub_story/game/stats/stats_143ddbfc0.h"
#include "americas/src/sub_story/game/stats/stats_143ddbff0.h"
#include "americas/src/sub_story/game/stats/stats_143ddc050.h"
#include "americas/src/sub_story/game/stats/stats_143ddc080.h"
#include "americas/src/sub_story/game/stats/stats_143ddc0e0.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"
#include "americas/src/sub_story/game/weapons/weapons_144219000.h"
#include "americas/src/sub_story/game/weapons/weapons_144251660.h"
#include "americas/src/sub_story/game/audio/audio_144279cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_144615170.h"
#include "americas/src/sub_story/game/scene/scene_144a25e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"
#include "americas/src/sub_story/game/peds/peds_1454c0000.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

void sub_145714b60(void)
{
    sub_145714b90();
    sub_145714be0();
    sub_145714c60();
    sub_145715060();
    sub_145715680();
    sub_145714ba0(); return;
}

void sub_145714b90(void)
{
    sub_140d9d390(); return;
}

void sub_145714ba0(void)
{
    sub_145714cb0();
    sub_145714bd0();
    *(uint64_u *)&g_148013360 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1, 1);
    return;
}

void sub_145714bd0(void)
{
    *(ptr_u *)&g_149e38468 = (void *)&g_14ab83b80;
    return;
}

void sub_145714be0(void)
{
    struct s_145714c20_0 *v1;

    if (*(uint64_u *)&g_149a626f8 == 0) {
        v1 = (struct s_145714c20_0 *)sub_144f97130(136);
        if (v1 != NULL) {
            sub_145714c20(v1);
        }
        *(ptr_u *)&g_149a626f8 = v1;
    }
    return;
}

struct s_145714c20_0 *sub_145714c20(struct s_145714c20_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x80_32 = 1;
    a1->f0x84_16 = 0;
    return a1;
}

void sub_145714c60(void)
{
    struct s_145714c60_32 *v1;

    if (*(uint64_u *)&g_148012858 == 0) {
        v1 = (struct s_145714c60_32 *)sub_144f97130(40);
        if (v1 != NULL) {
            v1->f0x0_64 = 0;
            v1->f0x8_32 = 0;
            v1->f0x27_8 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
            v1->f0x20_32 = 0;
        }
        *(ptr_u *)&g_148012858 = v1;
    }
    return;
}

void sub_145714cb0(void)
{
    struct s_145714cb0_32 *v1;
    void *v2;

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
    v2 = (void *)sub_140fbb4a0(v1->f0x4_32, ((void *)(v1->f0x8_64)), 0xa9f69ca3, 0x56ae456);
    if (v2 != NULL) {
        if ((uint8_t)sub_145714d10(v2) != 0) {
            sub_1454c0000(((struct s_140040120_33 *)(((char *)(v2)) + 24)));
        }
    }
    ((struct class_1465b8610 *)((struct class_1465b8610 *)&g_14ab83b80))->vf1(); return;
}

int8_t sub_145714d10(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 1)(a1);
    return v1 == *(uint64_u *)&g_146d4c450;
}

struct class_14659e650 *class_146641ef8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d4c450));
}

void class_1465b8610::vf1()
{
    struct s_145714d40_32 *v1;

    v1 = (struct s_145714d40_32 *)sub_1415ae800(0x940f4811, 0x42966bf, ((struct class_14659e650 *)(*(uint64_u *)&g_146d5c8d0)));
    this->f0x8_64 = (uint64_t)v1;
    if (v1 == NULL) {
        this->sub_1441f7350();
        this->sub_1441f7420(); return;
    }
    this->sub_140d9b250(((void *)(v1->f0x18_64)), v1->f0x20_16); return;
}

struct class_1465ba2f0 *class_146647180::vf1()
{
    struct class_1465ba2f0 *v1;

    v1 = (struct class_1465ba2f0 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465ba2f0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465ba2f0 *class_1465ba2f0::ctor(struct class_146647180 *a2)
{
    this->ctor_2(a2);
    this->vt = ((struct class_1465ba2f0_vtbl *)((void *)&g_1465ba2f0));
    this->f0x180_64 = (uint64_t)a2;
    this->f0x188_64 = 0;
    this->f0x190_8 = 0;
    return this;
}

struct class_1465ba2f0 *class_1465ba2f0::ctor_2(struct class_146647180 *a2)
{
    struct class_1465ba2f0 *self = this;
    uint64_t v1;
    uint32_t v2, v3;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1465bef80 *)((struct class_1465bef80 *)self))->ctor(a2);
    self->vt = ((struct class_1465ba2f0_vtbl *)((void *)&g_1465ba2f0));
    ((struct class_1466415a0 *)((struct class_1466415a0 *)&self->f0x60_64))->ctor();
    self->f0x60_64 = (uint64_t)&g_146648c90;
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 176)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 208)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 240)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 272)))->ctor();
    local_28 = 0;
    local_38 = 0;
    local_48 = 0;
    sub_1408e4e50(((struct s_14000b810_32 *)(((char *)((void *)self)) + 304)), &local_48, &local_38, &local_28);
    sub_1419c9c20(((struct class_1466c7160 *)(self)), &local_4c);
    self->f0x68_32 = local_4c;
    self->f0xa0_64 = 0;
    v1 = self->f0x48_64 + 24;
    v2 = *(uint32_u *)v1;
    self->f0xb8_32 = v2;
    self->f0xd8_32 = v2;
    v3 = *(uint32_u *)v1;
    self->f0xf8_32 = v3;
    self->f0x118_32 = v3;
    self->f0x40_32 = 100;
    return self;
}

uint64_t sub_145714ef0(struct class_1465bef80 *a1)
{
    struct s_145714ef0_32 *v1, *v3, *v4, *v5, *v6;
    void *v2;
    uint8_t local_2c[4];
    uint8_t local_28[4];
    uint8_t local_24[4];
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = (struct s_145714ef0_32 *)a1->f0x58_64;
    sub_1419c9c20(((struct class_1466c7160 *)(a1)), local_1c);
    sub_140bbc950(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 58, ((void *)(a1->f0x48_64 + 16)));
    v2 = (void *)((struct class_1466c7160 *)(a1))->sub_140e075a0(((char *)((void *)a1)) + 96);
    v3 = (struct s_145714ef0_32 *)a1->f0x58_64;
    sub_1419c9c20(((struct class_1466c7160 *)(a1)), local_20);
    sub_140bd14b0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 60, ((char *)((void *)a1)) + 272, ((uint64_t)(v2)));
    v4 = (struct s_145714ef0_32 *)a1->f0x58_64;
    sub_1419c9c20(((struct class_1466c7160 *)(a1)), local_24);
    sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 55, ((char *)((void *)a1)) + 176, ((uint64_t)(v2)));
    v5 = (struct s_145714ef0_32 *)a1->f0x58_64;
    sub_1419c9c20(((struct class_1466c7160 *)(a1)), local_28);
    sub_140bd14b0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 56, ((char *)((void *)a1)) + 208, ((uint64_t)(v2)));
    if (__builtin_expect(!!(*(uint32_u *)(a1->f0x48_64 + 56) != 0), 0)) {
        v6 = (struct s_145714ef0_32 *)a1->f0x58_64;
        sub_1419c9c20(((struct class_1466c7160 *)(a1)), local_2c);
        sub_140bd14b0(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 54, ((char *)((void *)a1)) + 240, ((uint64_t)(v2)));
    }
    a1->f0x30_32 = 0;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145715030)(a1)));
}

void sub_145715030(struct class_1465bef80 *a1)
{
    sub_145715040(a1); return;
}

void sub_145715040(struct class_1465bef80 *a1)
{
    a1->f0x188_64 = 0;
    a1->f0x190_8 = 1;
    return;
}

void sub_145715060(void)
{
    struct s_145715060_32 *v1;
    uint16_t v2, v7;
    uint64_t v3, v8;
    struct s_140d9c6c0_1 *v4;
    void *v5, *v9, *v10, *v12;
    struct class_1465ae1d0 *v6;
    struct s_145715280_0 *v11;
    struct s_145715350_0 *v13;

    v1 = (struct s_145715060_32 *)sub_1415ae800(0xfee121fe, 0xe9d57715, ((struct class_14659e650 *)(*(uint64_u *)&g_146ddf148)));
    v2 = v1->f0x20_16;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = (struct s_140d9c6c0_1 *)sub_1411c5ea0(*(uint32_u *)(v1->f0x18_64 + (v3 << 2)), ((struct class_14659e650 *)(*(uint64_u *)&g_146d47290)));
            if (v4 == NULL) goto continue_b10;
            v5 = *(ptr_u *)&g_146d4bd88;
            if (v5 != NULL) {
                if ((uint8_t)sub_140741b20(v4, ((struct class_14659e650 *)(v5))) != 0) goto continue_b10;
            }
            if (__builtin_expect(!!((uint8_t)sub_1457151b0(v4) != 0), 0)) {
                v6 = (struct class_1465ae1d0 *)sub_145715250(v4);
            } else {
                v6 = (struct class_1465ae1d0 *)sub_1411c5f00(v4, 0x6bfb7fb2);
            }
            if (v6 == NULL) goto continue_b10;
            v7 = *(uint16_u *)&g_148012938;
            if (__builtin_expect(!!(v7 == *(uint16_u *)&g_148012940), 0)) {
                sub_140d9c3a0((uint64_t)v7 + 16, v7);
                v8 = *(uint16_u *)&g_148012938;
            } else {
                v8 = v7;
            }
            v9 = (void *)(((uint32_t)(uint16_t)v8 << 3) + *(uint64_u *)&g_148012930);
            *(uint16_u *)&g_148012938 = v8 + 1;
            sub_140d9c240(v9, ((struct s_1400016d0_33 *)(v6)));
        continue_b10:
            v3 = v3 + 1;
        } while (v2 != v3);
    }
    v10 = (void *)v1->f0x28_64;
    if (v10 != NULL) {
        v11 = (struct s_145715280_0 *)sub_1411c5f00(v10, 0x3c6946aa);
        if (v11 != NULL) {
            sub_145715280(v11);
            sub_145715420(((struct s_145715420_0 *)(*(uint64_u *)&g_148012970)));
        }
    }
    v12 = (void *)v1->f0x30_64;
    if (v12 != NULL) {
        v13 = (struct s_145715350_0 *)sub_1411c5f00(v12, 0x2401be3e);
        if (v13 != NULL) {
            sub_145715350(v13);
            sub_1457151f0(((struct s_14031ed00_0 *)(*(uint64_u *)&g_149a62df0))); return;
        }
    }
    return;
}

int32_t sub_1457151b0(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d47928)));
}

struct class_14659e650 *class_146648d28__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d471d8));
}

void sub_1457151f0(struct s_145715220_0 *a1)
{
    sub_145715220(a1); return;
}

struct class_14659e650 *class_146641eb8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d4b558));
}

struct class_14659e650 *class_146641e58__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d49cf0));
}

void sub_145715220(struct s_145715220_0 *a1)
{
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)a1)) + 32)), 0);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 48)), 0);
    a1->f0x40_32 = 0;
    return;
}

struct class_1465ae1d0 *sub_145715250(struct s_140d9c6c0_1 *a1)
{
    struct class_1465ae1d0 *v1;

    v1 = (struct class_1465ae1d0 *)sub_144f97130(1024);
    if (v1 != NULL) {
        ((struct class_1465ae1d0 *)(v1))->ctor(a1);
    }
    return v1;
}

void sub_145715280(struct s_145715280_0 *a1)
{
    struct s_1452dfd90_0 *v1;
    struct s_1450cb0c0_0 *v2;
    struct s_145715280_32 *v3;
    uint64_t v4;
    uint32_t v5;
    uint16_t v6, v7;

    if (__builtin_expect(!!(*(uint64_u *)&g_148012970 == (uint64_t)a1), 0)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_148012970));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1452dfd90(v1, &g_148012970);
    }
    *(ptr_u *)&g_148012970 = a1;
    if (a1 != NULL) {
        v2 = (struct s_1450cb0c0_0 *)sub_141abd990();
        sub_1450cb0c0(v2, &g_148012970, a1->f0x8_16);
        v3 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
        v4 = v3->f0x0_64;
        v5 = v3->f0x8_32;
        v6 = ((uint64_t)v2 - v4) / v5;
        v7 = a1->f0x8_16;
        if (__builtin_expect(!!(v7 != 0xffff), 0)) {
            *(uint16_u *)((((uint32_t)*(uint8_t *)(v3->f0x28_64 + ((uint32_t)v7 >> 3)) >> ((uint32_t)v7 & 7)) & 1 ? v4 + v5 * v7 : 0) + 8) = v6;
        }
        a1->f0x8_16 = v6;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

void sub_145715350(struct s_145715350_0 *a1)
{
    struct s_1452dfd90_0 *v1;
    struct s_1450cb0c0_0 *v2;
    struct s_145715350_32 *v3;
    uint64_t v4;
    uint32_t v5;
    uint16_t v6, v7;

    if (__builtin_expect(!!(*(uint64_u *)&g_149a62df0 == (uint64_t)a1), 0)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149a62df0));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1452dfd90(v1, &g_149a62df0);
    }
    *(ptr_u *)&g_149a62df0 = a1;
    if (a1 != NULL) {
        v2 = (struct s_1450cb0c0_0 *)sub_141abd990();
        sub_1450cb0c0(v2, &g_149a62df0, a1->f0x8_16);
        v3 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
        v4 = v3->f0x0_64;
        v5 = v3->f0x8_32;
        v6 = ((uint64_t)v2 - v4) / v5;
        v7 = a1->f0x8_16;
        if (__builtin_expect(!!(v7 != 0xffff), 0)) {
            *(uint16_u *)((((uint32_t)*(uint8_t *)(v3->f0x28_64 + ((uint32_t)v7 >> 3)) >> ((uint32_t)v7 & 7)) & 1 ? v4 + v5 * v7 : 0) + 8) = v6;
        }
        a1->f0x8_16 = v6;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

void sub_145715420(struct s_145715420_0 *a1)
{
    uint8_t local_60[80];

    if (a1->f0x2a_16 <= 7) {
        sub_1457155c0(((struct s_1457155c0_0 *)(((char *)((void *)a1)) + 32)), a1->f0x28_16);
    }
    a1->f0x28_16 = 8;
    sub_140d9c460(((struct s_140d9c460_0 *)(local_60)));
    sub_145715520(((struct s_1408e4d10_0 *)(a1->f0x20_64)), ((struct s_1408e4d10_0 *)(local_60)));
    sub_140d9c460(((struct s_140d9c460_0 *)(local_60)));
    sub_145715520(((struct s_1408e4d10_0 *)(a1->f0x20_64 + 80)), ((struct s_1408e4d10_0 *)(local_60)));
    sub_140d9c460(((struct s_140d9c460_0 *)(local_60)));
    sub_145715520(((struct s_1408e4d10_0 *)(a1->f0x20_64 + 160)), ((struct s_1408e4d10_0 *)(local_60)));
    sub_140d9c460(((struct s_140d9c460_0 *)(local_60)));
    sub_145715520(((struct s_1408e4d10_0 *)(a1->f0x20_64 + 240)), ((struct s_1408e4d10_0 *)(local_60)));
    sub_140d9c460(((struct s_140d9c460_0 *)(local_60)));
    sub_145715520(((struct s_1408e4d10_0 *)(a1->f0x20_64 + 320)), ((struct s_1408e4d10_0 *)(local_60)));
    sub_140d9c460(((struct s_140d9c460_0 *)(local_60)));
    sub_145715520(((struct s_1408e4d10_0 *)(a1->f0x20_64 + 400)), ((struct s_1408e4d10_0 *)(local_60)));
    sub_140d9c460(((struct s_140d9c460_0 *)(local_60)));
    sub_145715520(((struct s_1408e4d10_0 *)(a1->f0x20_64 + 480)), ((struct s_1408e4d10_0 *)(local_60)));
    sub_140d9c460(((struct s_140d9c460_0 *)(local_60)));
    sub_145715520(((struct s_1408e4d10_0 *)(a1->f0x20_64 + 560)), ((struct s_1408e4d10_0 *)(local_60)));
    return;
}

void sub_145715520(struct s_145715520_0 *a1, struct s_145715520_1 *a2)
{
    uint8_t v1, v2;

    sub_140b6a600(a1, a1->f0x0_32);
    sub_1457155b0(a1, a1->f0x4_32);
    sub_140b6a600(((char *)((void *)a1)) + 28, a1->f0x1c_32);
    sub_1457155b0(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 28)), a1->f0x20_32);
    *(uint128_u *)(((char *)((void *)a1)) + 56) = *(uint128_u *)(((char *)((void *)a2)) + 56);
    a1->f0x48_32 = a2->f0x48_32;
    v1 = (a1->f0x4c_8 & 0xfe) | (a2->f0x4c_8 & 1);
    a1->f0x4c_8 = v1;
    v2 = (v1 & 0xfd) | (a2->f0x4c_8 & 2);
    a1->f0x4c_8 = v2;
    a1->f0x4c_8 = (v2 & 0xfb) | (a2->f0x4c_8 & 4);
    return;
}

void sub_1457155b0(struct s_1457155b0_0 *a1, float a2)
{
    a1->f0x4_32 = as_u32(a2);
    return;
}

void sub_1457155c0(struct s_1457155c0_0 *a1, uint32_t a2)
{
    struct s_144a25e70_0 *v1, *v2, *v4, *v5;
    uint64_t v3, v6, v7;

    v1 = (struct s_144a25e70_0 *)a1->f0x0_64;
    v2 = (struct s_144a25e70_0 *)sub_144d9c140(4, 640);
    v3 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v4 = v2;
        v5 = v1;
        v6 = (v3 << 4) + (v3 << 6);
        do {
            if (v4 != NULL) {
                sub_144a25e70(v4, v5);
            }
            v4 = ((struct s_1408e4d10_0 *)(((char *)((void *)v4)) + 80));
            v5 = ((struct s_1408e4d10_0 *)(((char *)((void *)v5)) + 80));
            v6 = v6 - 80;
        } while (v6 != 0);
        if (a2 == 8) goto L_b5;
    }
    v7 = (v3 << 4) + (v3 << 6);
    do {
        if (v2 != NULL) {
            sub_140d9c460(((struct s_140d9c460_0 *)(((char *)((void *)v2)) + v7)));
        }
        v7 = v7 + 80;
    } while (v7 != 640);
L_b5:
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = 8;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

void sub_145715680(void)
{
    uint8_t local_b8[176];

    sub_140d9c240(&g_1499fece8, ((struct s_1400016d0_33 *)(sub_140d9c4b0(0x9c5250f4, 0x3e9ed27f))));
    sub_140d9c240(&g_1498c1470, ((struct s_1400016d0_33 *)(sub_140d9c4b0(0x933abb3, 0xd9b9a56e))));
    sub_140d9c240(&g_1498c1478, ((struct s_1400016d0_33 *)(sub_140d9c4b0(0xef02642e, 0xfe7349f3))));
    sub_140d9c240(&g_1498c14b0, ((struct s_1400016d0_33 *)(sub_140d9c4b0(0xead6d486, 0xd4d361d2))));
    sub_140d9c240(&g_1499fecf0, ((struct s_1400016d0_33 *)(sub_140d9c4b0(0xc4d4902a, 0x3a15a7c6))));
    sub_140d9c240(&g_1498c1498, ((struct s_1400016d0_33 *)(sub_140d9c4b0(0x45a2bbd4, 0x7d019fae))));
    sub_140d9c240(&g_1498c14b8, ((struct s_1400016d0_33 *)(sub_140d9c4b0(0x87747bc5, 0xd4d361d2))));
    sub_140d9c240(&g_1498c14c0, ((struct s_1400016d0_33 *)(sub_140d9c4b0(0x5c5056ef, 0xd4d361d2))));
    sub_140d9c240(&g_1498c1488, ((struct s_1400016d0_33 *)(sub_140d9c4b0(0x736701d3, 0x9b676d1b))));
    sub_140d9c240(&g_1498c14a0, ((struct s_1400016d0_33 *)(sub_140d9c4b0(0x13afcc50, 0x44a76194))));
    sub_140d9c240(&g_1498c1490, ((struct s_1400016d0_33 *)(sub_140d9c4b0(0xf2aaa548, 0xbcd9177b))));
    sub_140d9c240(&g_1498c14c8, ((struct s_1400016d0_33 *)(sub_140d9c4b0(0x803d56d3, 0x71b8d27b))));
    sub_140809010(((struct class_1465ad8c0 *)(local_b8)));
    sub_1453af8b0(((struct class_1465ad8c0 *)(&g_14a02cf40)), ((struct class_1465ad8c0 *)(local_b8)));
    *(uint128_t *)&g_1498c1460 = 0;
    *(uint128_t *)&g_149e58200 = 0;
    *(uint32_u *)&g_1499aac18 = 0;
    *(uint32_u *)&g_1499aac1c = 0;
    *(uint32_u *)&g_14a951450 = 0;
    *(uint32_u *)&g_14a02cff8 = 0;
    *(uint32_u *)&g_1498c14e0 = 0;
    sub_144fdb1c0(((struct s_140c8d450_0 *)(&g_1498c14d0)), 0);
    *(uint8_t *)&g_149a62df8 = 1;
    return;
}
