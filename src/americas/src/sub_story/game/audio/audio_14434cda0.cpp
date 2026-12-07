#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14434cda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/network/network_14121eab0.h"
#include "americas/src/sub_story/game/system/system_141c7e7e0.h"
#include "americas/src/sub_story/game/system/system_141c7e810.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/scene/scene_14434c630.h"
#include "americas/src/sub_story/game/audio/audio_14434cc90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_1457e1800.h"

uint64_t class_1465e7d60::vf2(struct s_1400525e0_35 *a2)
{
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1465e7c60 *)((struct class_1465e7c60 *)this))->vf2(a2);
    sub_14434c730(a2, this->f0x10_32);
    local_28 = this->f0x14_64;
    sub_14434ce10(a2, &local_28);
    local_38 = this->f0x1c_64;
    sub_14434ce60(a2, &local_38);
    return ((uint64_t)(sub_14434ceb0(a2, this->f0x24_32)));
}

struct class_14659e650 *class_1465ec060__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce32d0));
}

void sub_14434ce10(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_14434ce10_32 *v2;
    uint64_t local_20;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_14434ce10_32 *)sub_14039b030(a1, 0x95def604);
    if (v2 == NULL) {
        local_20 = v1;
        sub_1440ab960(a1, 0x95def604, &local_20);
    } else {
        v2->f0x10_64 = v1;
    }
    return;
}

void sub_14434ce60(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_14434ce60_32 *v2;
    uint64_t local_20;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_14434ce60_32 *)sub_14039b030(a1, 0xa50bb8d5);
    if (v2 == NULL) {
        local_20 = v1;
        sub_1440ab960(a1, 0xa50bb8d5, &local_20);
    } else {
        v2->f0x10_64 = v1;
    }
    return;
}

struct s_14434ceb0_16 *sub_14434ceb0(struct s_1440ab850_0 *a1, uint128_t a2)
{
    struct s_14434ceb0_16 *v1;

    v1 = (struct s_14434ceb0_16 *)sub_140acc010(a1, 0x8b05cbb2);
    if (v1 == NULL) {
        return sub_14121eab0(a1, 0x8b05cbb2, a2);
    }
    v1->f0x8_32 = a2;
    return v1;
}

struct class_14659e650 *class_1465e7d60__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce3260));
}

struct class_1465ec040 *sub_14434cf10(void)
{
    struct class_1465ec040 *v1;

    v1 = (struct class_1465ec040 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465e7d60 *)((struct class_1465e7d60 *)v1))->ctor();
        v1->vt = ((struct class_1465ec040_vtbl *)((void *)&g_1465ec040));
    }
    return v1;
}

void sub_14434cf50(uint64_t a1, struct class_1465ec040 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465e7d60 *)((struct class_1465e7d60 *)a2))->ctor();
        a2->vt = ((struct class_1465ec040_vtbl *)((void *)&g_1465ec040));
    }
    return;
}

struct class_1465ec040 *class_1465ec040::vf1()
{
    struct class_1465ec040 *v1;

    v1 = (struct class_1465ec040 *)sub_144f97130(40);
    ((struct class_1465e7d60 *)((struct class_1465e7d60 *)v1))->ctor();
    v1->vt = ((struct class_1465ec040_vtbl *)((void *)&g_1465ec040));
    v1->f0xc_8 = this->f0xc_8;
    v1->f0x8_32 = this->f0x8_32;
    v1->f0x10_32 = this->f0x10_32;
    *(uint128_u *)(((char *)((void *)v1)) + 20) = *(uint128_u *)(((char *)((void *)this)) + 20);
    v1->f0x24_32 = this->f0x24_32;
    return v1;
}

struct class_14659e650 *class_1465ec040__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce32b0));
}

struct class_1465e9560 *sub_14434cff0(void)
{
    struct class_1465e9560 *v1;

    v1 = (struct class_1465e9560 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465e7d60 *)((struct class_1465e7d60 *)v1))->ctor();
        v1->vt = ((struct class_1465e9560_vtbl *)((void *)&g_1465e9560));
    }
    return v1;
}

void sub_14434d030(uint64_t a1, struct class_1465e9560 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465e7d60 *)((struct class_1465e7d60 *)a2))->ctor();
        a2->vt = ((struct class_1465e9560_vtbl *)((void *)&g_1465e9560));
    }
    return;
}

struct class_1465e9560 *class_1465e9560::vf1()
{
    struct class_1465e9560 *v1;

    v1 = (struct class_1465e9560 *)sub_144f97130(40);
    ((struct class_1465e7d60 *)((struct class_1465e7d60 *)v1))->ctor();
    v1->vt = ((struct class_1465e9560_vtbl *)((void *)&g_1465e9560));
    v1->f0xc_8 = this->f0xc_8;
    v1->f0x8_32 = this->f0x8_32;
    v1->f0x10_32 = this->f0x10_32;
    *(uint128_u *)(((char *)((void *)v1)) + 20) = *(uint128_u *)(((char *)((void *)this)) + 20);
    v1->f0x24_32 = this->f0x24_32;
    return v1;
}

struct class_14659e650 *class_1465e9560__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce3290));
}

struct class_1465e9540 *sub_14434d0d0(void)
{
    struct class_1465e9540 *v1;

    v1 = (struct class_1465e9540 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465e7d40 *)((struct class_1465e7d40 *)v1))->ctor();
        v1->vt = ((struct class_1465e9540_vtbl *)((void *)&g_1465e9540));
    }
    return v1;
}

void sub_14434d110(uint64_t a1, struct class_1465e9540 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465e7d40 *)((struct class_1465e7d40 *)a2))->ctor();
        a2->vt = ((struct class_1465e9540_vtbl *)((void *)&g_1465e9540));
    }
    return;
}

struct class_1465e7d40 *class_1465e7d40::ctor()
{
    ((struct class_1465e7c60 *)((struct class_1465e7c60 *)this))->ctor();
    this->vt = ((struct class_1465e7d40_vtbl *)((void *)&g_1465e7d40));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0x3f800000;
    return this;
}

struct class_1465e9540 *class_1465e9540::vf1()
{
    struct class_1465e9540 *v1;

    v1 = (struct class_1465e9540 *)sub_144f97130(40);
    ((struct class_1465e7d40 *)((struct class_1465e7d40 *)v1))->ctor();
    v1->vt = ((struct class_1465e9540_vtbl *)((void *)&g_1465e9540));
    v1->f0xc_8 = this->f0xc_8;
    v1->f0x8_32 = this->f0x8_32;
    *(uint128_u *)(((char *)((void *)v1)) + 16) = *(uint128_u *)(((char *)((void *)this)) + 16);
    v1->f0x20_32 = this->f0x20_32;
    return v1;
}

uint64_t class_1465e7d40::vf2(struct s_1400525e0_35 *a2)
{
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1465e7c60 *)((struct class_1465e7c60 *)this))->vf2(a2);
    local_28 = this->f0x10_64;
    sub_14434ce10(a2, &local_28);
    local_38 = this->f0x18_64;
    sub_14434ce60(a2, &local_38);
    return ((uint64_t)(sub_14434ceb0(a2, this->f0x20_32)));
}
