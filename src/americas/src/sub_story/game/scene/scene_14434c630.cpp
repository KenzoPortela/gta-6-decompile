#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14434c630.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_14016cf50.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/system/system_14048de80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_141c7e7e0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/audio/audio_144348e90.h"
#include "americas/src/sub_story/game/scene/scene_14434c4d0.h"
#include "americas/src/sub_story/game/audio/audio_14434ca20.h"
#include "americas/src/sub_story/game/stats/stats_1457e1800.h"

uint64_t class_1465e7d80::vf2(struct s_1400525e0_35 *a2)
{
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1465e7c60 *)((struct class_1465e7c60 *)this))->vf2(a2);
    sub_14434c730(a2, this->f0x10_32);
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 32);
    sub_14434c7a0(a2, &local_28);
    local_38 = *(uint128_t *)(((char *)((void *)this)) + 48);
    sub_14434c7f0(a2, &local_38);
    local_48 = *(uint128_t *)(((char *)((void *)this)) + 64);
    sub_14434c840(a2, &local_48);
    local_58 = *(uint128_t *)(((char *)((void *)this)) + 80);
    sub_14434c890(a2, &local_58);
    local_68 = *(uint128_t *)(((char *)((void *)this)) + 96);
    sub_14434c8e0(a2, &local_68);
    local_78 = *(uint128_t *)(((char *)((void *)this)) + 112);
    sub_14434c930(a2, &local_78);
    local_88 = *(uint128_t *)(((char *)((void *)this)) + 128);
    sub_14434c980(a2, &local_88);
    local_98 = *(uint128_t *)(((char *)((void *)this)) + 144);
    return sub_14434c9d0(a2, &local_98);
}

struct class_14659e650 *class_1465ec0a0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce3548));
}

void sub_14434c730(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_14434ca20;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14016cf50(a1, 0xbd12d4de, ((uint64_t)(&local_34)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_20)), 0x53a83bf, 0x53a83bf);
    return;
}

void sub_14434c7a0(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x632bf719);
    if (v1 == 0) {
        local_28 = *(uint128_t *)a2;
        sub_14048de80(a1, 0x632bf719, &local_28);
    } else {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    }
    return;
}

void sub_14434c7f0(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x7bd65092);
    if (v1 == 0) {
        local_28 = *(uint128_t *)a2;
        sub_14048de80(a1, 0x7bd65092, &local_28);
    } else {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    }
    return;
}

void sub_14434c840(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x9c757395);
    if (v1 == 0) {
        local_28 = *(uint128_t *)a2;
        sub_14048de80(a1, 0x9c757395, &local_28);
    } else {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    }
    return;
}

void sub_14434c890(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x1e0c9a3);
    if (v1 == 0) {
        local_28 = *(uint128_t *)a2;
        sub_14048de80(a1, 0x1e0c9a3, &local_28);
    } else {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    }
    return;
}

void sub_14434c8e0(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x18484fd8);
    if (v1 == 0) {
        local_28 = *(uint128_t *)a2;
        sub_14048de80(a1, 0x18484fd8, &local_28);
    } else {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    }
    return;
}

void sub_14434c930(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x85d458c5);
    if (v1 == 0) {
        local_28 = *(uint128_t *)a2;
        sub_14048de80(a1, 0x85d458c5, &local_28);
    } else {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    }
    return;
}

void sub_14434c980(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0xc79f1863);
    if (v1 == 0) {
        local_28 = *(uint128_t *)a2;
        sub_14048de80(a1, 0xc79f1863, &local_28);
    } else {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    }
    return;
}

uint64_t sub_14434c9d0(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0xb8a3c916);
    if (v1 == 0) {
        local_28 = *(uint128_t *)a2;
        v1 = ((uint64_t)(sub_14048de80(a1, 0xb8a3c916, &local_28)));
    } else {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    }
    return v1;
}
