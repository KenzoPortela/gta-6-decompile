#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142e61d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/system/system_140b16fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_142e52b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/task/ai_145364dc0.h"

struct s_142e61d20_0 *sub_142e61d20(struct s_142e61d20_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0x0_64 = 18;
    a1->f0x50_64 = 18;
    a1->f0x178_32 = 3;
    a1->f0x17c_8 = 0;
    a1->f0x180_32 = a2;
    a1->f0x184_32 = a3;
    a1->f0x188_64 = 0;
    sub_142e61d70(a1);
    return a1;
}

void sub_142e61d70(struct s_142e61d90_0 *a1)
{
    sub_142e61d90(a1);
    sub_142e61dc0(a1); return;
}

void sub_142e61d90(struct s_142e61d90_0 *a1)
{
    sub_142e61e40(a1);
    a1->f0x17c_8 = 1;
    sub_142e61e90(a1); return;
}

void sub_142e61dc0(struct s_142e61dc0_0 *a1)
{
    a1->f0x17c_8 = 0;
    sub_142e61dd0(a1); return;
}

void sub_142e61dd0(struct s_142e61dd0_0 *a1)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    if (a1->f0x4_32 != 0) {
        v1 = (void *)a1 + 88;
        v2 = 0;
        do {
            v3 = a1->f0x54_32;
            v4 = v1 + ((uint64_t)v3 << 4);
            a1->f0x54_32 = v3 + 1;
            sub_1452f06f0(v4);
            sub_1402d9100(v4, *(uint32_u *)((void *)a1 + (v2 << 2) + 8), a1->f0x178_32, 0, 0xffff);
            v2 = v2 + 1;
        } while (v2 < a1->f0x4_32);
    }
    return;
}

void sub_142e61e40(struct s_142e61e40_0 *a1)
{
    uint32_t v1;
    struct s_144d9c190_0 *v2;
    uint64_t v3;

    a1->f0x178_32 = 3;
    v1 = a1->f0x54_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 88;
        v3 = (uint64_t)v1 << 4;
        do {
            sub_144d9c180(v2);
            v2 = (void *)v2 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x50_64 = 18;
    a1->f0x0_64 = 18;
    return;
}

void sub_142e61e90(struct s_142e61e90_0 *a1)
{
    struct s_145364dc0_0 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x17c_8 != 0), 0)) {
        a1->f0x178_32 = 7;
        return;
    }
    if (a1->f0x178_32 == 7) {
        return;
    }
    if (a1->f0x54_32 != 0) {
        v1 = (void *)a1 + 88;
        v2 = 0;
        do {
            sub_145364dc0(v1, 7);
            v2 = v2 + 1;
            v1 = (void *)v1 + 16;
        } while (v2 < a1->f0x54_32);
    }
    a1->f0x178_32 = 7;
    return;
}

void sub_142e61ef0(struct s_142e61ef0_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    uint32_t v2;
    struct s_144d9c190_0 *v3;
    uint64_t v4;

    sub_142e61e40(a1);
    v1 = (struct s_1450cb0e0_0 *)a1->f0x188_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, (void *)a1 + 392);
    }
    a1->f0x188_64 = 0;
    sub_142e61e40(a1);
    v2 = a1->f0x54_32;
    if (v2 != 0) {
        v3 = (void *)a1 + 88;
        v4 = (uint64_t)v2 << 4;
        do {
            sub_144d9c180(v3);
            v3 = (void *)v3 + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    a1->f0x50_64 = 18;
    a1->f0x0_64 = 18;
    return;
}

int8_t sub_142e61f60(struct s_142e61f60_0 *a1)
{
    uint64_t rax;
    struct s_142e61f60_32 *v1;
    uint8_t local_a;
    uint8_t local_9;

    if (a1->f0x4_32 != 0) {
        rax = sub_142e61fe0(a1);
        if ((uint8_t)rax == 0) {
            return 0 & 1;
        }
    }
    if ((a1->f0x184_8 & 8) != 0) {
        local_9 = 0;
        local_a = 0;
        v1 = *(ptr_u *)&g_14ab5d090;
        rax = sub_140b16fc0(v1->f0xa0_32, v1->f0xa8_64, a1->f0x180_32, &local_a, &local_9);
        if ((uint8_t)rax != 0) {
            return local_a & 1;
        }
    }
    return 1 & 1;
}

uint64_t sub_142e61fe0(struct s_142e61fe0_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a1->f0x17c_8 != 0), 0)) {
        return 0;
    }
    if (a1->f0x54_32 == 0) {
        return 0;
    }
    v1 = (void *)a1 + 88;
    v2 = 0;
    do {
        v3 = sub_14526ac00(*(uint64_u *)v1);
        if ((uint8_t)v3 == 0) {
            return v3;
        }
        v2 = v2 + 1;
        v1 = v1 + 16;
    } while (v2 < a1->f0x54_32);
    return v3;
}

int32_t sub_142e62030(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v9;
    uint64_t v2, v5, v7;
    uint16_t v3;
    struct s_142e61d20_0 *v4;
    void *v6, *v8;

    v1 = a1 & 0x3fffff;
    v2 = sub_142e62140(v1 != 0x3fffff ? v1 : 0xffffffff);
    if ((uint32_t)v2 == -1) {
        v3 = *(uint16_u *)&g_147c81ff8;
        v4 = (struct s_142e61d20_0 *)sub_144f97130(400);
        if (v4 == NULL) {
            v5 = v3;
        } else {
            sub_142e61d20(v4, a1, a2);
            v5 = *(uint16_u *)&g_147c81ff8;
        }
        v6 = *(ptr_u *)&g_147c81ff0;
        if ((uint16_t)v5 != *(uint16_u *)&g_147c82000) {
            v7 = v5;
            v8 = v6;
        } else {
            v8 = (void *)sub_144d9c140(8, ((uint64_t)(uint16_t)v5 << 3) + 128);
            memcpy(v8, v6, (uint32_t)(uint16_t)v5 << 3);
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
            *(uint16_u *)&g_147c82000 = (uint16_t)v5 + 16;
            v7 = *(uint16_u *)&g_147c81ff8;
            *(ptr_u *)&g_147c81ff0 = v8;
        }
        *(uint16_u *)&g_147c81ff8 = v7 + 1;
        *(ptr_u *)(v8 + ((uint64_t)(uint16_t)v7 << 3)) = v4;
        v2 = v3;
    } else {
        v8 = *(ptr_u *)&g_147c81ff0;
    }
    v9 = *(uint32_u *)(*(uint64_u *)(v8 + ((uint64_t)(uint32_t)v2 << 3)) + 384) & 0x3fffff;
    return v9 != 0x3fffff ? v9 : 0xffffffff;
}

uint64_t sub_142e62140(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = *(uint16_u *)&g_147c81ff8;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147c81ff0;
        v3 = 0;
        do {
            v4 = *(uint32_u *)(*(uint64_u *)(v2 + (v3 << 3)) + 384) & 0x3fffff;
            if ((v4 == 0x3fffff ? 0xffffffff : v4) == a1) {
                return v3;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return 0xffffffff;
}

uint64_t sub_142e62190(uint32_t a1)
{
    uint64_t v1, v2;
    struct s_142e61ef0_0 *v3;
    uint32_t v4;

    v1 = sub_142e62140(a1);
    if ((uint32_t)v1 != -1) {
        v2 = *(uint64_u *)&g_147c81ff0;
        v3 = *(ptr_u *)(v2 + ((uint64_t)(uint32_t)v1 << 3));
        if (v3 != NULL) {
            sub_142e61ef0(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 144);
            v2 = *(uint64_u *)&g_147c81ff0;
        }
        v4 = *(uint32_u *)&g_147c81ff8 - 1;
        *(uint16_u *)&g_147c81ff8 = v4;
        *(uint64_u *)(v2 + ((uint64_t)((uint32_t)v1 & 0xffff) << 3)) = *(uint64_u *)(v2 + ((uint64_t)(v4 & 0xffff) << 3));
        v1 = v2;
    }
    return v1;
}
