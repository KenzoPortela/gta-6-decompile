#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14571bc60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140610410.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b140.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"
#include "americas/src/sub_story/game/peds/peds_144e70940.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/network/network_14535f0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"

uint64_t sub_14571bc60(uint32_t a1)
{
    uint64_t v1;

    sub_144e70cc0();
    sub_144ee7210();
    v1 = sub_140e6dd70(a1);
    if ((int32_t)v1 < 0) {
        return v1;
    }
    return sub_14571bf90((uint16_t)a1);
}

void sub_14571bc90(struct s_14571bc90_0 *a1)
{
    uint64_t v1;
    uint8_t local_34[12];
    uint128_t local_28;
    uint128_t local_18;

    v1 = sub_14571bcf0(4);
    a1->f0x178_32 = v1;
    *(uint64_u *)local_34 = 0xffffffffffff;
    *(uint32_u *)&local_34[8] = 0;
    local_18 = 0;
    local_28 = 0;
    sub_14571bd90((uint32_t)v1, &local_28, &local_18, ((struct s_14001b020_1 *)(local_34)));
    a1->f0x17c_8 = 1;
    return;
}

int32_t sub_14571bcf0(uint32_t a1)
{
    uint64_t v1;

    sub_144e70cc0();
    sub_144ee7210();
    v1 = sub_14571bd20(a1);
    *(uint8_t *)&g_14800a390 = 1;
    return v1;
}

int32_t sub_14571bd20(uint32_t a1)
{
    struct s_14571bd20_32 *v1;
    struct s_14571bd20_33 *v2;
    uint32_t v3;

    v1 = (struct s_14571bd20_32 *)sub_140e6e1f0();
    v1->f0x40_64 = 0;
    v1->f0x48_32 = 0;
    v1->f0x58_64 = 0xffffffffffff;
    v1->f0x60_32 = 0;
    v1->f0x68_64 = 0;
    v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14800a298));
    v3 = (uint32_t)(((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32) | (a1 << 24);
    v1->f0x54_32 = v3;
    v1->f0x73_8 = 1;
    ((void (*)(FD_ANYARGS))sub_14571be00)(v1, __noarg);
    return v3;
}

void sub_14571bd90(uint32_t a1, void *a2, void *a3, struct s_14571bd90_3 *a4)
{
    struct s_14571bd90_32 *v1;

    if ((int32_t)sub_140e6dd70(a1) < 0) {
        return;
    }
    sub_144ee7210();
    v1 = (struct s_14571bd90_32 *)sub_140e6dd30((uint16_t)a1);
    *(uint128_t *)v1 = *(uint128_t *)a2;
    v1->f0x58_64 = a4->f0x0_64;
    v1->f0x60_32 = a4->f0x8_32;
    *(uint128_t *)(((char *)((void *)v1)) + 16) = *(uint128_t *)a3;
    v1->f0x50_32 = 0;
    sub_145302dc0(((char *)((void *)v1)) + 104, 0); return;
}

void sub_14571be00(struct s_14571be00_0 *a1)
{
    uint64_t v1;

    a1->f0x50_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    a1->f0x70_16 = 1;
    v1 = a1->f0x40_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x58_64 = 0xffffffffffff;
    a1->f0x60_32 = 0;
    sub_145302dc0(((char *)((void *)a1)) + 104, 0);
    a1->f0x72_8 = 0;
    return;
}

int8_t sub_14571be70(struct s_14571be90_0 *a1)
{
    return sub_14571be90(a1, 2);
}

void class_1466d3390::sub_14571be80()
{
    this->f0x18_64 = (uint64_t)sub_140610410;
    return;
}

int8_t sub_14571be90(struct s_14571be90_0 *a1, int32_t a2)
{
    uint8_t v1;
    int32_t v2;

    if (a1->f0x58_32 == -1 || a1->f0x5c_32 == 0xffff) {
        v1 = 0;
    } else {
        v2 = (uint32_t)a1->f0x75_8 & 7;
        v1 = v2 > a2;
    }
    return v1;
}

struct class_1466d3390 *class_1466d3390::ctor()
{
    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)this))->ctor_2();
    this->vt = ((struct class_1466d3390_vtbl *)((void *)&g_1466d3390));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}

void *sub_14571bee0(struct s_14571bee0_0 *a1, uint8_t a2)
{
    int32_t v1, v3;
    void *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1491ad8e0)));
    v1 = a1->f0xb0_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = NULL;
    } else {
        v3 = a1->f0xac_32;
        v2 = (void *)(a1->f0x70_64 + (uint64_t)*(uint16_u *)(a1->f0x78_64 + ((int64_t)v3 << 1)) * 720);
        *(uint16_u *)(((char *)(v2)) + 704) = v3;
        *(uint8_t *)(((char *)(v2)) + 12) = a2;
        a1->f0xac_32 = v3 + 1;
        a1->f0xb0_32 = v1 - 1;
        sub_14571bf70(((struct s_14571bf70_0 *)(v2)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1491ad8e0)));
    return v2;
}

void sub_14571bf70(struct s_14571bf70_0 *a1)
{
    a1->f0x2c2_16 = 0;
    a1->f0x8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 536) = 0;
    return;
}

uint64_t sub_14571bf90(uint16_t a1)
{
    uint64_t v1, v7;
    struct s_14571bf90_32 *v2;
    void *v3, *v4, *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_14571bf90_33 *v8;

    v1 = sub_144e50630(a1);
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14800a298));
    if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)(uint32_t)v1 << 2)) & v2->f0x30_32) != 0) {
        return v1;
    }
    v3 = (void *)v2->f0x0_64;
    if (v3 == NULL) {
        return v1;
    }
    v4 = ((char *)(v3)) + (uint32_t)v1 * v2->f0x8_32;
    v5 = ((char *)(v4)) + 104;
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1450cb0e0(v6, v5);
    }
    *(uint64_u *)v5 = 0;
    if (*(uint16_u *)(((char *)(v4)) + 74) != 0) {
        v7 = *(uint64_u *)(((char *)(v4)) + 64);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14800a298));
    v1 = sub_14551cc70(v8, v4);
    if (__builtin_expect(!!(v8->f0x18_64 != 0), 0)) {
        return sub_140189080(v8, v4);
    }
    return v1;
}
