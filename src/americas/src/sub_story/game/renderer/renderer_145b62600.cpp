#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b62600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/task/ai_1403d42b0.h"
#include "americas/src/sub_story/game/audio/audio_1406bc960.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/game/script/script_140e142f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/stats/stats_141d7a610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_145b62600(void)
{
    struct s_145b626d0_0 *v1;
    struct s_145b62600_33 *v2;
    uint64_t v3;
    struct s_145b62600_34 *v4;
    uint32_t v5;
    uint8_t local_18[4];
    uint8_t local_14[4];

    v1 = (struct s_145b626d0_0 *)sub_144f97130(224);
    if (v1 != NULL) {
        sub_145b626d0(v1);
    }
    *(ptr_u *)&g_1492def88 = v1;
    sub_145b62790();
    v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x8507e105, 1);
    v4 = ((struct s_140a7ac70_2 *)(*(ptr_u *)&g_1492def88));
    v5 = (int32_t)v3 < 200 ? (uint32_t)v3 : 200;
    if (v4->f0x0_32 < v5) {
        ((void * (*)(FD_ANYARGS))sub_145791040)(v4, v5, 5);
    }
    if (v4->f0x10_32 < v5) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)v4)) + 16)), v5);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1403d45d0(((struct s_14006aff0_33 *)(local_14)), 5);
    sub_1403d45d0(((struct s_14006aff0_33 *)(local_18)), 4);
    return;
}

struct s_145b626d0_0 *sub_145b626d0(struct s_145b626d0_0 *a1)
{
    int32_t v1;

    a1->f0x20_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_32 = 9;
    sub_145b62720(((struct s_145b62720_0 *)(((char *)((void *)a1)) + 80)));
    v1 = a1->f0x20_32;
    a1->f0x24_32 = v1;
    if (v1 >= 1) {
        memset(((char *)((void *)a1)) + 40, 0, (int64_t)v1 << 2);
    }
    return a1;
}

struct s_145b62720_0 *sub_145b62720(struct s_145b62720_0 *a1)
{
    *(uint128_t *)a1 = 0;
    ((struct class_1465adba8 *)((struct class_1465adba8 *)((uint64_t)a1 + 16)))->ctor();
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x70_32 = 0;
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0x1042800000;
    sub_141d7a610(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 96)));
    a1->f0x68_16 = 256;
    a1->f0x74_32 = 500;
    a1->f0x7c_32 = 0x4623d70b;
    a1->f0x88_16 = 0;
    return a1;
}

void sub_145b62790(void)
{
    struct s_145b62790_32 *v1;
    uint64_t v2, v4;
    struct s_145b62790_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x8507e105, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 5), 5);
    v3 = (struct s_145b62790_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 272);
    }
    v4 = local_18;
    *(ptr_u *)&g_14a02e2d0 = v3;
    sub_144fd9d80(v4);
    return;
}
