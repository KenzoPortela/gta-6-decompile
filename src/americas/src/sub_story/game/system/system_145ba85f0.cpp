#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ba85f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_140344900.h"
#include "americas/src/sub_story/game/frontend/frontend_14044b290.h"
#include "americas/src/sub_story/game/animation/animation_14067ef10.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/task/ai_140ac4610.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/system/system_1417fbe50.h"
#include "americas/src/sub_story/game/system/system_1417fbf90.h"
#include "americas/src/sub_story/game/system/system_1417fc0d0.h"
#include "americas/src/sub_story/game/scene/scene_141db1b50.h"
#include "americas/src/sub_story/game/scene/scene_141db1d50.h"
#include "americas/src/sub_story/game/scene/scene_141db1e90.h"
#include "americas/src/sub_story/game/animation/animation_141db2010.h"
#include "americas/src/sub_story/game/animation/animation_141db21a0.h"
#include "americas/src/sub_story/game/system/system_143136140.h"
#include "americas/src/sub_story/game/physics/physics_1431419e0.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/stats/stats_1431583a0.h"
#include "americas/src/sub_story/game/script/script_144879910.h"
#include "americas/src/sub_story/game/script/script_144879aa0.h"
#include "americas/src/sub_story/game/script/script_144879af0.h"
#include "americas/src/sub_story/game/script/script_14487a190.h"
#include "americas/src/sub_story/game/script/script_14487a250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/system/system_1457e68b0.h"
#include "americas/src/sub_story/game/audio/audio_14580ff30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fc930.h"

void sub_145ba85f0(void)
{
    struct s_145ba8650_0 *v1;

    v1 = (struct s_145ba8650_0 *)sub_144f97130(72);
    if (v1 != NULL) {
        sub_145ba8650(v1);
    }
    *(ptr_u *)&g_14ab6cc10 = v1;
    return;
}

void sub_145ba8620(void)
{
    uint64_t v1;

    sub_145ba89b0();
    v1 = sub_144f97130(32);
    if (v1 != 0) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    *(uint64_u *)&g_1492d7bb8 = v1;
    return;
}

struct s_145ba8650_0 *sub_145ba8650(struct s_145ba8650_0 *a1)
{
    a1->f0x8_64 = 127;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x10_32 = 0;
    a1->f0x1c_64 = 0x3000003e8;
    a1->f0x24_32 = 0;
    a1->f0x28_64 = (uint64_t)a1 + 48;
    return a1;
}

void sub_145ba8690(void)
{
    struct s_145ba86d0_0 *v1;

    if (__builtin_expect(!!(*(uint64_u *)&g_1493f3638 != 0), 0)) {
        sub_143154ef0();
    }
    v1 = (struct s_145ba86d0_0 *)sub_144f97130(48);
    if (v1 != NULL) {
        sub_145ba86d0(v1);
    }
    *(ptr_u *)&g_1493f3638 = v1;
    return;
}

struct s_145ba86d0_0 *sub_145ba86d0(struct s_145ba86d0_0 *a1)
{
    a1->f0x8_64 = (uint64_t)a1 + 16;
    a1->f0x0_64 = 2;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0x1f47f;
    a1->f0x28_64 = 0x1f47f;
    return a1;
}

void sub_145ba8700(void)
{
    uint64_t v1;

    v1 = sub_144f97130(80);
    if (v1 != 0) {
        *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        sub_1457e68b0(((struct s_140003c30_33 *)(v1 + 40)));
        *(uint128_u *)(v1 + 64) = 0;
    }
    *(uint64_u *)&g_14ab56d68 = v1;
    return;
}

uint64_t sub_145ba8750(void)
{
    sub_1417fbe50(*(uint32_u *)(*(uint64_u *)&g_146de36e8 + 104), ((uint64_t)(sub_143136140)));
    sub_1417fbf90(*(uint32_u *)(*(uint64_u *)&g_146de36e8 + 104), ((uint64_t)(sub_143136170)));
    return ((uint64_t)(sub_1417fc0d0(*(uint32_u *)(*(uint64_u *)&g_146de36e8 + 104), ((uint64_t)(sub_1431361a0)))));
}

uint64_t sub_145ba87a0(void)
{
    sub_1417fbe50(*(uint32_u *)(*(uint64_u *)&g_146df5748 + 104), ((uint64_t)(sub_144879910)));
    sub_1417fbf90(*(uint32_u *)(*(uint64_u *)&g_146df5748 + 104), ((uint64_t)(sub_1448799d0)));
    return ((uint64_t)(sub_1417fc0d0(*(uint32_u *)(*(uint64_u *)&g_146df5748 + 104), ((uint64_t)(sub_144879aa0)))));
}

uint64_t sub_145ba87f0(void)
{
    sub_1417fbe50(*(uint32_u *)(*(uint64_u *)&g_146df5650 + 104), ((uint64_t)(sub_14487a190)));
    sub_1417fbf90(*(uint32_u *)(*(uint64_u *)&g_146df5650 + 104), ((uint64_t)(sub_1458fc930)));
    return ((uint64_t)(sub_1417fc0d0(*(uint32_u *)(*(uint64_u *)&g_146df5650 + 104), ((uint64_t)(sub_14580ff30)))));
}

void sub_145ba8840(void)
{
    struct s_145ba8840_32 *v1;

    v1 = (struct s_145ba8840_32 *)sub_144f97130(3632);
    if (v1 != NULL) {
        v1->f0x0_64 = 32;
        v1->f0xe10_16 = 0;
        v1->f0xe18_32 = 0;
        v1->f0xe20_64 = 127;
        v1->f0xe28_64 = 127;
    }
    *(ptr_u *)&g_14ab5cdb8 = v1;
    return;
}

struct s_145ba8890_0 *sub_145ba8890(struct s_145ba8890_0 *a1, uint32_t a2)
{
    uint64_t v1;

    ((struct class_1463cda80 *)((struct class_1463cda80 *)a1))->ctor();
    a1->f0x28_32 = a2;
    if (a1->f0x8_32 * 1392 / 100 >= a2) {
        v1 = a2;
    } else {
        sub_141db1e90(((struct s_140005570_0 *)(((char *)((void *)a1)) + 8)), a2);
        v1 = a1->f0x28_32;
    }
    if (a1->f0x18_32 < (uint32_t)v1) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 24)), v1);
    }
    return a1;
}

struct s_145ba88e0_16 *sub_145ba88e0(void)
{
    struct s_145ba88e0_16 *v1;

    v1 = (struct s_145ba88e0_16 *)sub_144f97130(56);
    if (v1 != NULL) {
        *(v256_u *)&v1->f0x18_64 = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x20_64 = 127;
        v1->f0x18_64 = 0xffffffff00000000;
        v1->f0x28_32 = 0;
        v1->f0x34_32 = 1000;
    }
    *(ptr_u *)&g_149e25fc8 = v1;
    return v1;
}

void sub_145ba8940(void)
{
    struct s_145ba8940_32 *v1;
    void *v2;

    v1 = (struct s_145ba8940_32 *)sub_144f97130(40);
    v1->f0x20_64 = 0;
    *(ptr_u *)&g_14ab5ce10 = v1;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    sub_141db2010(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 8)), 32);
    v2 = (void *)(*(uint64_u *)&g_14ab5ce10 + 24);
    if (__builtin_expect(!!(*(uint32_u *)v2 * 1392 > 799), 0)) {
        return;
    }
    sub_141db21a0(((struct s_1400262f0_0 *)(v2)), 8); return;
}

void sub_145ba89b0(void)
{
    struct s_145ba89b0_32 *v1;
    uint64_t v2, v3;

    v1 = ((struct s_140054850_0 *)(*(ptr_u *)&g_1492d7bb8));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)v1)) + 16)));
    v2 = v1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0x18_64 = 0;
    sub_140c7bd70(v1);
    v3 = v1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    *(uint64_u *)&g_1492d7bb8 = 0;
    return;
}
