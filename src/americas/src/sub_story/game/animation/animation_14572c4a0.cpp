#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14572c4a0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/audio/audio_1403205a0.h"
#include "americas/src/sub_story/game/system/system_140324490.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/audio/audio_1407a94a0.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/audio/audio_1410798d0.h"
#include "americas/src/sub_story/game/audio/audio_141079980.h"
#include "americas/src/sub_story/game/audio/audio_141079ab0.h"
#include "americas/src/sub_story/game/animation/animation_141079be0.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/animation/animation_141d46810.h"
#include "americas/src/sub_story/game/animation/animation_14367f4c0.h"
#include "americas/src/sub_story/game/audio/audio_143a26bd0.h"
#include "americas/src/sub_story/game/task/ai_1442bd280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144fc5a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/animation/animation_145b404b0.h"

int8_t sub_14572c4a0(void)
{
    sub_14572c4b0();
    return 1;
}

void sub_14572c4b0(void)
{
    struct s_14572c660_0 *v1;

    if (*(uint64_u *)&g_14a952388 == 0) {
        v1 = (struct s_14572c660_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(232, 8);
        if (v1 != NULL) {
            sub_14572c660(v1);
        }
        *(ptr_u *)&g_14a952388 = v1;
    }
    sub_14572c700();
    sub_14572c8e0();
    sub_14572c7a0();
    sub_14572c840();
    sub_14572cac0();
    sub_14572ca20();
    sub_14572c980();
    sub_14572c520(((struct s_14080eda0_49 *)(*(uint64_u *)&g_14a952388))); return;
}

void sub_14572c520(struct s_14572c550_0 *a1)
{
    sub_141079980(a1);
    sub_141079ab0(a1);
    sub_14572c550(a1); return;
}

void sub_14572c550(struct s_14572c550_0 *a1)
{
    uint32_t v1;
    uint8_t local_68[88];

    v1 = a1->f0xac_32;
    if (v1 != 0) {
        sub_140324570(((struct s_140324570_0 *)(local_68)), ((void *)(a1->f0xb0_64)), v1);
        sub_14572c5b0(((struct s_141079dd0_0 *)(a1)));
        sub_14572c5c0(((struct s_1407a94d0_0 *)(a1)));
        sub_14572c5d0(((struct s_141079be0_0 *)(a1)));
        sub_140324490(((struct s_140324490_0 *)(local_68)));
    }
    return;
}

void sub_14572c5b0(struct s_141079dd0_0 *a1)
{
    sub_141079dd0(a1); return;
}

void sub_14572c5c0(struct s_1410798d0_0 *a1)
{
    sub_1410798d0(a1); return;
}

void sub_14572c5d0(struct s_141079be0_0 *a1)
{
    uint8_t local_60[80];

    ((struct class_1465fd810 *)((struct class_1465fd810 *)local_60))->ctor(1);
    sub_141079be0(a1, ((struct class_146307100 *)(local_60)));
    sub_14572c620(a1, ((struct class_1465fd810 *)(local_60)));
    sub_14572c640(((struct class_1465fd810 *)(local_60)));
    ((struct class_1465fd810 *)((struct class_1465fd810 *)local_60))->dtor();
    return;
}

void sub_14572c620(void *a1, struct class_1465fd810 *a2)
{
    sub_14572c630(a2, ((uint64_t)(((char *)(a1)) + 120))); return;
}

void sub_14572c630(struct class_1465fd810 *a1, uint64_t a2)
{
    sub_144fc5a80(((struct class_146307100 *)(a1)), ((void *)(a2)), ((struct class_14659e650 *)(*(uint64_u *)&g_146b754e0))); return;
}

void sub_14572c640(struct class_1465fd810 *a1)
{
    sub_144fc5a80(((struct class_146307100 *)(a1)), &g_149aa3988, ((struct class_14659e650 *)(*(uint64_u *)&g_146cd2b50))); return;
}

struct s_14572c660_0 *sub_14572c660(struct s_14572c660_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x30_8 = 1;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x48_8 = 1;
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    a1->f0x60_8 = 1;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x78_8 = 1;
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0x90_8 = 1;
    a1->f0xc0_64 = 0;
    a1->f0xc8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 168) = 0;
    a1->f0xb8_8 = 1;
    a1->f0xe4_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 208) = 0;
    a1->f0xe0_16 = 0;
    return a1;
}

void sub_14572c700(void)
{
    struct s_14572c700_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_14572c700_33 *v6;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0x12efa7fe, 1);
    v5 = sub_1450cef40(v2, v3, 0x12efa7fe, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 254), 254);
    v6 = (struct s_14572c700_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 96);
    }
    v7 = local_18;
    *(ptr_u *)&g_148efd868 = v6;
    sub_144fd9d80(v7);
    return;
}

void sub_14572c7a0(void)
{
    struct s_14572c7a0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_14572c7a0_33 *v6;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0xf8ba6c7d, 1);
    v5 = sub_1450cef40(v2, v3, 0xf8ba6c7d, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 125), 125);
    v6 = (struct s_14572c7a0_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 256);
    }
    v7 = local_18;
    *(ptr_u *)&g_149feefc0 = v6;
    sub_144fd9d80(v7);
    return;
}

void sub_14572c840(void)
{
    struct s_14572c840_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_14572c840_33 *v6;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0xa830a19c, 1);
    v5 = sub_1450cef40(v2, v3, 0xa830a19c, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 156), 156);
    v6 = (struct s_14572c840_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 528);
    }
    v7 = local_18;
    *(ptr_u *)&g_14a945390 = v6;
    sub_144fd9d80(v7);
    return;
}

void sub_14572c8e0(void)
{
    struct s_14572c8e0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_14572c8e0_33 *v6;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0x3ae9a871, 1);
    v5 = sub_1450cef40(v2, v3, 0x3ae9a871, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 113), 113);
    v6 = (struct s_14572c8e0_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 368);
    }
    v7 = local_18;
    *(ptr_u *)&g_148efd860 = v6;
    sub_144fd9d80(v7);
    return;
}

void sub_14572c980(void)
{
    struct s_14572c980_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_14572c980_33 *v6;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0xb490f0b1, 1);
    v5 = sub_1450cef40(v2, v3, 0xb490f0b1, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 177), 177);
    v6 = (struct s_14572c980_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 144);
    }
    v7 = local_18;
    *(ptr_u *)&g_148efd850 = v6;
    sub_144fd9d80(v7);
    return;
}

void sub_14572ca20(void)
{
    struct s_14572ca20_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_14572ca20_33 *v6;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0xcca0b29e, 1);
    v5 = sub_1450cef40(v2, v3, 0xcca0b29e, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 158), 158);
    v6 = (struct s_14572ca20_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 1088);
    }
    v7 = local_18;
    *(ptr_u *)&g_148efd858 = v6;
    sub_144fd9d80(v7);
    return;
}

void sub_14572cac0(void)
{
    struct s_14572cac0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_14572cac0_33 *v6;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0x2d2ab557, 1);
    v5 = sub_1450cef40(v2, v3, 0x2d2ab557, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 87), 87);
    v6 = (struct s_14572cac0_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 128);
    }
    v7 = local_18;
    *(ptr_u *)&g_149a9e888 = v6;
    sub_144fd9d80(v7);
    return;
}
