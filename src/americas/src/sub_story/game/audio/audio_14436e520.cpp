#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14436e520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019d80.h"
#include "americas/src/sub_story/game/control/control_140019d90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/network/network_140090c80.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_140092790.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb4c0.h"
#include "americas/src/sub_story/game/system/system_14048de80.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/network/network_14121eab0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169e930.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/vfx/vfx_143ed7dc0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/scene/scene_14434c630.h"
#include "americas/src/sub_story/game/renderer/renderer_1448366d0.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144dec6d0.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"

void sub_14436e520(struct s_144dec6e0_0 *a1, struct s_14436e520_1 *a2)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_14436f920)(a1,   &v1);
    a2->f0x8_32 = v1;
    return;
}

uint64_t sub_14436e540(struct s_1440ab850_0 *a1, uint128_t a2)
{
    return ((uint64_t)(sub_14436f8d0(a1, a2)));
}

void sub_14436e550(struct s_144dec6e0_0 *a1, struct s_14436e550_1 *a2)
{
    uint128_t v1, v2;

    ((void (*)(FD_ANYARGS))sub_14436f830)(a1,   &v1);
    a2->f0xc_32 = v1;
    ((void (*)(FD_ANYARGS))sub_14436f880)(a1,   &v2);
    a2->f0x8_32 = v2;
    return;
}

uint64_t sub_14436e580(struct s_1440ab850_0 *a1, struct s_14436e580_1 *a2)
{
    sub_14436f790(a1, a2->f0xc_32);
    return ((uint64_t)(sub_14436f7e0(a1, a2->f0x8_32)));
}

void sub_14436e5b0(struct s_144dec6e0_0 *a1, struct s_14436e5b0_1 *a2)
{
    uint128_t v1, v2, v3;

    ((void (*)(FD_ANYARGS))sub_14436f6a0)(a1,   &v1);
    a2->f0x10_32 = v1;
    ((void (*)(FD_ANYARGS))sub_14436f6f0)(a1,   &v2);
    a2->f0x8_32 = v2;
    ((void (*)(FD_ANYARGS))sub_14436f740)(a1,   &v3);
    a2->f0xc_32 = v3;
    return;
}

uint64_t sub_14436e5f0(struct s_1440ab850_0 *a1, struct s_14436e5f0_1 *a2)
{
    sub_14436f5b0(a1, a2->f0x10_32);
    sub_14436f600(a1, a2->f0x8_32);
    return ((uint64_t)(sub_14436f650(a1, a2->f0xc_32)));
}

void sub_14436e630(struct s_144da64b0_0 *a1, struct s_14436e630_1 *a2)
{
    uint128_t v1;
    uint64_t local_20;

    sub_14436f4e0(a1, &local_20);
    a2->f0x8_64 = local_20;
    sub_14436f520(a1, &local_20);
    a2->f0x10_64 = local_20;
    ((void (*)(FD_ANYARGS))sub_14436f560)(a1,   &v1);
    a2->f0x18_32 = v1;
    return;
}

uint64_t sub_14436e690(struct s_1440ab850_0 *a1, struct s_14436e690_1 *a2)
{
    uint128_t local_38;
    uint128_t local_28;

    local_28 = a2->f0x8_64;
    sub_14436f3f0(a1, &local_28);
    local_38 = a2->f0x10_64;
    sub_14436f440(a1, &local_38);
    return ((uint64_t)(sub_14436f490(a1, a2->f0x18_32)));
}

void sub_14436e6e0(struct s_144da64b0_0 *a1, struct s_14436e6e0_1 *a2)
{
    uint128_t local_48;
    uint32_t local_1c;

    sub_14436f040(a1, &local_1c);
    if (local_1c != 1) {
        sub_14436f180(a1, ((struct class_1466812e0 *)(&local_48)));
        *(uint128_t *)(((char *)((void *)a2)) + 16) = local_48;
        sub_14436f1c0(a1, ((struct class_1466812e0 *)(&local_48)));
        *(uint128_t *)(((char *)((void *)a2)) + 32) = local_48;
        sub_14436f200(a1, ((struct class_1466812e0 *)(&local_48)));
        *(uint128_t *)(((char *)((void *)a2)) + 48) = local_48;
        sub_14436f240(a1, ((struct class_1466812e0 *)(&local_48)));
        *(uint128_t *)(((char *)((void *)a2)) + 64) = local_48;
        sub_14436f280(a1, ((struct class_1466812e0 *)(&local_48)));
        *(uint128_t *)(((char *)((void *)a2)) + 80) = local_48;
        sub_14436f2c0(a1, ((struct class_1466812e0 *)(&local_48)));
        *(uint128_t *)(((char *)((void *)a2)) + 96) = local_48;
        sub_14436f300(a1, ((struct class_1466812e0 *)(&local_48)));
        *(uint128_t *)(((char *)((void *)a2)) + 112) = local_48;
        sub_14436f340(a1, ((struct class_1466812e0 *)(&local_48)));
        *(uint128_t *)(((char *)((void *)a2)) + 128) = local_48;
        a2->f0x90_32 = 0;
    } else {
        ((struct class_1466812e0 *)((struct class_1466812e0 *)&local_48))->ctor();
        sub_14436e630(a1, ((struct s_14169f970_2 *)(&local_48)));
        sub_14436f070(a2, ((struct s_14390f4a0_0 *)(&local_48)));
    }
    return;
}

uint64_t sub_14436e810(struct s_1440ab850_0 *a1, struct s_14436e810_1 *a2)
{
    uint64_t v1;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[32];

    sub_14436ed30(a1, a2->f0x90_32);
    if (a2->f0x90_32 != 1) {
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        sub_14436eda0(a1, &local_48);
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        sub_14436edf0(a1, &local_58);
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        sub_14436ee40(a1, &local_68);
        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        sub_14436ee90(a1, &local_78);
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        sub_14436eee0(a1, &local_88);
        local_98 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        sub_14436ef30(a1, &local_98);
        local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_14436ef80(a1, &local_a8);
        local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 128);
        v1 = sub_14436efd0(a1, &local_b8);
    } else {
        ((struct class_1466812e0 *)((struct class_1466812e0 *)local_38))->ctor();
        ((struct class_1466812e0 *)(local_38))->sub_14436ed60(a2);
        v1 = sub_14436e690(a1, ((struct s_14169f970_2 *)(local_38)));
    }
    return v1;
}

void sub_14436e930(struct s_144dec6e0_0 *a1, struct s_14436e930_1 *a2)
{
    uint128_t v1, v2;

    ((void (*)(FD_ANYARGS))sub_14436ec90)(a1,   &v1);
    a2->f0xc_32 = v1;
    ((void (*)(FD_ANYARGS))sub_14436ece0)(a1,   &v2);
    a2->f0x8_32 = v2;
    return;
}

uint64_t sub_14436e960(struct s_1440ab850_0 *a1, struct s_14436e960_1 *a2)
{
    sub_14436ebf0(a1, a2->f0xc_32);
    return ((uint64_t)(sub_14436ec40(a1, a2->f0x8_32)));
}

void sub_14436e990(struct s_144dec6e0_0 *a1, struct s_14436e990_1 *a2)
{
    uint128_t v1, v2, v3;

    ((void (*)(FD_ANYARGS))sub_14436eb00)(a1,   &v1);
    a2->f0x10_32 = v1;
    ((void (*)(FD_ANYARGS))sub_14436eb50)(a1,   &v2);
    a2->f0x8_32 = v2;
    ((void (*)(FD_ANYARGS))sub_14436eba0)(a1,   &v3);
    a2->f0xc_32 = v3;
    return;
}

uint64_t sub_14436e9d0(struct s_1440ab850_0 *a1, struct s_14436e9d0_1 *a2)
{
    sub_14436ea10(a1, a2->f0x10_32);
    sub_14436ea60(a1, a2->f0x8_32);
    return ((uint64_t)(sub_14436eab0(a1, a2->f0xc_32)));
}

void sub_14436ea10(struct s_1440ab850_0 *a1, uint128_t a2)
{
    struct s_14436ea10_32 *v1;

    v1 = (struct s_14436ea10_32 *)sub_140acc010(a1, 0x8ae65141);
    if (v1 == NULL) {
        sub_14121eab0(a1, 0x8ae65141, a2); return;
    }
    v1->f0x8_32 = a2;
    return;
}

void sub_14436ea60(struct s_1440ab850_0 *a1, uint128_t a2)
{
    struct s_14436ea60_32 *v1;

    v1 = (struct s_14436ea60_32 *)sub_140acc010(a1, 0xc5283d72);
    if (v1 == NULL) {
        sub_14121eab0(a1, 0xc5283d72, a2); return;
    }
    v1->f0x8_32 = a2;
    return;
}

struct s_14436eab0_16 *sub_14436eab0(struct s_1440ab850_0 *a1, uint128_t a2)
{
    struct s_14436eab0_16 *v1;

    v1 = (struct s_14436eab0_16 *)sub_140acc010(a1, 0x934d59c9);
    if (v1 == NULL) {
        return sub_14121eab0(a1, 0x934d59c9, a2);
    }
    v1->f0x8_32 = a2;
    return v1;
}

void sub_14436eb00(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d90(a1, 0x36884343))));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    sub_144debee0(v1, &local_1c);
    return;
}

void sub_14436eb50(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d90(a1, 0x9befd575))));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    sub_144debee0(v1, &local_1c);
    return;
}

void sub_14436eba0(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d90(a1, 0x3d828765))));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    sub_144debee0(v1, &local_1c);
    return;
}

void sub_14436ebf0(struct s_1440ab850_0 *a1, uint128_t a2)
{
    struct s_14436ebf0_32 *v1;

    v1 = (struct s_14436ebf0_32 *)sub_140acc010(a1, 0x779b13f5);
    if (v1 == NULL) {
        sub_14121eab0(a1, 0x779b13f5, a2); return;
    }
    v1->f0x8_32 = a2;
    return;
}

struct s_14436ec40_16 *sub_14436ec40(struct s_1440ab850_0 *a1, uint128_t a2)
{
    struct s_14436ec40_16 *v1;

    v1 = (struct s_14436ec40_16 *)sub_140acc010(a1, 0x4c091e8c);
    if (v1 == NULL) {
        return sub_14121eab0(a1, 0x4c091e8c, a2);
    }
    v1->f0x8_32 = a2;
    return v1;
}

void sub_14436ec90(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d90(a1, 0xcafdc0d3))));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    sub_144debee0(v1, &local_1c);
    return;
}

void sub_14436ece0(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d90(a1, 0x757fee9c))));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    sub_144debee0(v1, &local_1c);
    return;
}

void sub_14436ed30(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_14;

    sub_14436f020(&local_14, a2);
    sub_14434c730(a1, local_14); return;
}

void class_1466812e0::sub_14436ed60(struct s_14436e810_1 *a2)
{
    uint32_t v1, v2;

    if (a2->f0x90_32 == 1) {
        v1 = a2->f0x78_32;
        this->f0x8_32 = a2->f0x70_32;
        this->f0xc_32 = v1;
        v2 = a2->f0x38_32;
        this->f0x10_32 = a2->f0x30_32;
        this->f0x14_32 = v2;
        this->f0x18_32 = a2->f0x34_32;
    }
    return;
}

void sub_14436eda0(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x9183f417);
    if (v1 == 0) {
        local_28 = *(uint128_t *)a2;
        sub_14048de80(a1, 0x9183f417, &local_28);
    } else {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    }
    return;
}

void sub_14436edf0(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x7fe250d4);
    if (v1 == 0) {
        local_28 = *(uint128_t *)a2;
        sub_14048de80(a1, 0x7fe250d4, &local_28);
    } else {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    }
    return;
}

void sub_14436ee40(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x5f530fb6);
    if (v1 == 0) {
        local_28 = *(uint128_t *)a2;
        sub_14048de80(a1, 0x5f530fb6, &local_28);
    } else {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    }
    return;
}

void sub_14436ee90(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x4d126b31);
    if (v1 == 0) {
        local_28 = *(uint128_t *)a2;
        sub_14048de80(a1, 0x4d126b31, &local_28);
    } else {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    }
    return;
}

void sub_14436eee0(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x4ef76edb);
    if (v1 == 0) {
        local_28 = *(uint128_t *)a2;
        sub_14048de80(a1, 0x4ef76edb, &local_28);
    } else {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    }
    return;
}

void sub_14436ef30(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x5ca40a38);
    if (v1 == 0) {
        local_28 = *(uint128_t *)a2;
        sub_14048de80(a1, 0x5ca40a38, &local_28);
    } else {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    }
    return;
}

void sub_14436ef80(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x225a95a2);
    if (v1 == 0) {
        local_28 = *(uint128_t *)a2;
        sub_14048de80(a1, 0x225a95a2, &local_28);
    } else {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    }
    return;
}

uint64_t sub_14436efd0(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x3038315d);
    if (v1 == 0) {
        local_28 = *(uint128_t *)a2;
        v1 = ((uint64_t)(sub_14048de80(a1, 0x3038315d, &local_28)));
    } else {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    }
    return v1;
}

void sub_14436f020(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = a2 != 0 ? (a2 != 1 ? (uint32_t)0 : 0x7192f1cb) : 0xe074396a;
    return;
}

void sub_14436f040(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_14436f380(a1, &local_14);
    *(uint32_u *)a2 = (uint32_t)sub_14436f3e0(local_14);
    return;
}

void sub_14436f070(struct s_14436f070_0 *a1, struct s_14436f070_1 *a2)
{
    uint128_t v1, v3, v4, v6, v7, v9, v10, v11, v12, v13;
    uint32_t v2, v5;
    uint64_t v8, v14;

    v1 = a2->f0x10_32;
    v2 = a2->f0x14_32;
    v3 = a2->f0x18_32;
    v4 = a2->f0x8_32;
    v5 = a2->f0xc_32;
    v6 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_shuffle32x4(v6, v3, 0, 4, -1, -1);
    v8 = (uint64_t)v2 ^ 0x8000000080000000;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v_shuffle32x4(insert128(v7, v8, 64, 64), v6, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v_shuffle32x4(v_shuffle32x4(v7, (uint128_t)v2, 0, 1, 4, 3), v6, 0, 1, 2, 4);
    v9 = v_shuffle32x4(v1, v3, 0, 4, 2, 3);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v_shuffle32x4(v_shuffle32x4(v9, (uint128_t)v2, 0, 1, 4, 3), v1, 0, 1, 2, 4);
    v10 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v_shuffle32x4(insert128(v9, v8, 64, 64), v1, 0, 1, 2, 4);
    v11 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = v_shuffle32x4(v11, v10, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v4, v10, 0, 4, 2, 3);
    v14 = (uint64_t)v5 ^ 0x8000000080000000;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_shuffle32x4(insert128(v12, v14, 64, 64), v11, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)a1)) + 96) = v_shuffle32x4(v_shuffle32x4(v12, (uint128_t)v5, 0, 1, 4, 3), v11, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)a1)) + 112) = v_shuffle32x4(v_shuffle32x4(v13, (uint128_t)v5, 0, 1, 4, 3), v4, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v_shuffle32x4(insert128(v13, v14, 64, 64), v4, 0, 1, 2, 4);
    a1->f0x90_32 = 1;
    return;
}

void sub_14436f180(struct s_144da64b0_0 *a1, struct class_1466812e0 *a2)
{
    struct s_145075d90_0 *v1;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d80(a1, 0x632bf719))));
    v1 = (struct s_145075d90_0 *)local_18;
    *(uint128_t *)a2 = 0;
    sub_145075d60(v1, a2);
    return;
}

void sub_14436f1c0(struct s_144da64b0_0 *a1, struct class_1466812e0 *a2)
{
    struct s_145075d90_0 *v1;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d80(a1, 0x7bd65092))));
    v1 = (struct s_145075d90_0 *)local_18;
    *(uint128_t *)a2 = 0;
    sub_145075d60(v1, a2);
    return;
}

void sub_14436f200(struct s_144da64b0_0 *a1, struct class_1466812e0 *a2)
{
    struct s_145075d90_0 *v1;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d80(a1, 0x9c757395))));
    v1 = (struct s_145075d90_0 *)local_18;
    *(uint128_t *)a2 = 0;
    sub_145075d60(v1, a2);
    return;
}

void sub_14436f240(struct s_144da64b0_0 *a1, struct class_1466812e0 *a2)
{
    struct s_145075d90_0 *v1;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d80(a1, 0x1e0c9a3))));
    v1 = (struct s_145075d90_0 *)local_18;
    *(uint128_t *)a2 = 0;
    sub_145075d60(v1, a2);
    return;
}

void sub_14436f280(struct s_144da64b0_0 *a1, struct class_1466812e0 *a2)
{
    struct s_145075d90_0 *v1;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d80(a1, 0x18484fd8))));
    v1 = (struct s_145075d90_0 *)local_18;
    *(uint128_t *)a2 = 0;
    sub_145075d60(v1, a2);
    return;
}

void sub_14436f2c0(struct s_144da64b0_0 *a1, struct class_1466812e0 *a2)
{
    struct s_145075d90_0 *v1;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d80(a1, 0x85d458c5))));
    v1 = (struct s_145075d90_0 *)local_18;
    *(uint128_t *)a2 = 0;
    sub_145075d60(v1, a2);
    return;
}

void sub_14436f300(struct s_144da64b0_0 *a1, struct class_1466812e0 *a2)
{
    struct s_145075d90_0 *v1;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d80(a1, 0xc79f1863))));
    v1 = (struct s_145075d90_0 *)local_18;
    *(uint128_t *)a2 = 0;
    sub_145075d60(v1, a2);
    return;
}

void sub_14436f340(struct s_144da64b0_0 *a1, struct class_1466812e0 *a2)
{
    struct s_145075d90_0 *v1;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d80(a1, 0xb8a3c916))));
    v1 = (struct s_145075d90_0 *)local_18;
    *(uint128_t *)a2 = 0;
    sub_145075d60(v1, a2);
    return;
}

void sub_14436f380(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xbd12d4de, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

int8_t sub_14436f3e0(uint32_t a1)
{
    return a1 == 0x7192f1cb;
}

void sub_14436f3f0(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_14436f3f0_32 *v2;
    uint64_t local_20;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_14436f3f0_32 *)sub_14039b030(a1, 0x157a9b0d);
    if (v2 == NULL) {
        local_20 = v1;
        sub_1440ab960(a1, 0x157a9b0d, &local_20);
    } else {
        v2->f0x10_64 = v1;
    }
    return;
}

void sub_14436f440(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_14436f440_32 *v2;
    uint64_t local_20;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_14436f440_32 *)sub_14039b030(a1, 0x26d33dbe);
    if (v2 == NULL) {
        local_20 = v1;
        sub_1440ab960(a1, 0x26d33dbe, &local_20);
    } else {
        v2->f0x10_64 = v1;
    }
    return;
}

struct s_14436f490_16 *sub_14436f490(struct s_1440ab850_0 *a1, uint128_t a2)
{
    struct s_14436f490_16 *v1;

    v1 = (struct s_14436f490_16 *)sub_140acc010(a1, 0x68232ac7);
    if (v1 == NULL) {
        return sub_14121eab0(a1, 0x68232ac7, a2);
    }
    v1->f0x8_32 = a2;
    return v1;
}

void sub_14436f4e0(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_143ed8880_0 *v1;
    uint64_t local_18;

    sub_140092750(&local_18, sub_140090c80(a1, 0x95def604));
    v1 = (struct s_143ed8880_0 *)local_18;
    *(uint64_u *)a2 = 0;
    sub_143ed8880(v1, a2);
    return;
}

void sub_14436f520(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_143ed8880_0 *v1;
    uint64_t local_18;

    sub_140092750(&local_18, sub_140090c80(a1, 0xa50bb8d5));
    v1 = (struct s_143ed8880_0 *)local_18;
    *(uint64_u *)a2 = 0;
    sub_143ed8880(v1, a2);
    return;
}

void sub_14436f560(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d90(a1, 0x8b05cbb2))));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    sub_144debee0(v1, &local_1c);
    return;
}

void sub_14436f5b0(struct s_1440ab850_0 *a1, uint128_t a2)
{
    struct s_14436f5b0_32 *v1;

    v1 = (struct s_14436f5b0_32 *)sub_140acc010(a1, 0x4886e090);
    if (v1 == NULL) {
        sub_14121eab0(a1, 0x4886e090, a2); return;
    }
    v1->f0x8_32 = a2;
    return;
}

void sub_14436f600(struct s_1440ab850_0 *a1, uint128_t a2)
{
    struct s_14436f600_32 *v1;

    v1 = (struct s_14436f600_32 *)sub_140acc010(a1, 0x918d200);
    if (v1 == NULL) {
        sub_14121eab0(a1, 0x918d200, a2); return;
    }
    v1->f0x8_32 = a2;
    return;
}

struct s_14436f650_16 *sub_14436f650(struct s_1440ab850_0 *a1, uint128_t a2)
{
    struct s_14436f650_16 *v1;

    v1 = (struct s_14436f650_16 *)sub_140acc010(a1, 0x1ceef9ac);
    if (v1 == NULL) {
        return sub_14121eab0(a1, 0x1ceef9ac, a2);
    }
    v1->f0x8_32 = a2;
    return v1;
}

void sub_14436f6a0(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d90(a1, 0x2dea3f06))));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    sub_144debee0(v1, &local_1c);
    return;
}

void sub_14436f6f0(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d90(a1, 0x9d40a827))));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    sub_144debee0(v1, &local_1c);
    return;
}

void sub_14436f740(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d90(a1, 0x85899908))));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    sub_144debee0(v1, &local_1c);
    return;
}

void sub_14436f790(struct s_1440ab850_0 *a1, uint128_t a2)
{
    struct s_14436f790_32 *v1;

    v1 = (struct s_14436f790_32 *)sub_140acc010(a1, 0x364c60d2);
    if (v1 == NULL) {
        sub_14121eab0(a1, 0x364c60d2, a2); return;
    }
    v1->f0x8_32 = a2;
    return;
}

struct s_14436f7e0_16 *sub_14436f7e0(struct s_1440ab850_0 *a1, uint128_t a2)
{
    struct s_14436f7e0_16 *v1;

    v1 = (struct s_14436f7e0_16 *)sub_140acc010(a1, 0xce0744fe);
    if (v1 == NULL) {
        return sub_14121eab0(a1, 0xce0744fe, a2);
    }
    v1->f0x8_32 = a2;
    return v1;
}

void sub_14436f830(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d90(a1, 0xe1326e90))));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    sub_144debee0(v1, &local_1c);
    return;
}

void sub_14436f880(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d90(a1, 0xba2f895a))));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    sub_144debee0(v1, &local_1c);
    return;
}

struct s_14436f8d0_16 *sub_14436f8d0(struct s_1440ab850_0 *a1, uint128_t a2)
{
    struct s_14436f8d0_16 *v1;

    v1 = (struct s_14436f8d0_16 *)sub_140acc010(a1, 0x7d63dfac);
    if (v1 == NULL) {
        return sub_14121eab0(a1, 0x7d63dfac, a2);
    }
    v1->f0x8_32 = a2;
    return v1;
}

void sub_14436f920(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d90(a1, 0x5b5eae23))));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    sub_144debee0(v1, &local_1c);
    return;
}
