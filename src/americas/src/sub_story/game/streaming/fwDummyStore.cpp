#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/fwDummyStore.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140059f20.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140810b30.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109db60.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8b30.h"
#include "americas/src/sub_story/game/animation/animation_1419c2430.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/streaming/streaming_141db3cd0.h"
#include "americas/src/sub_story/game/system/system_141f6e540.h"
#include "americas/src/sub_story/game/streaming/streaming_1423c2d20.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/animation/animation_1423ca960.h"
#include "americas/src/sub_story/game/animation/animation_1423cb420.h"
#include "americas/src/sub_story/game/animation/animation_1423cc260.h"
#include "americas/src/sub_story/game/animation/animation_1423ce550.h"
#include "americas/src/sub_story/game/system/system_1423ce650.h"
#include "americas/src/sub_story/game/system/system_1423ced30.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/peds/peds_142babf10.h"
#include "americas/src/sub_story/game/camera/camera_142bce660.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144faf4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5500.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fc9c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"
#include "americas/src/sub_story/game/audio/audio_1455a9a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ab040.h"
#include "americas/src/sub_story/game/streaming/streaming_145728270.h"
#include "americas/src/sub_story/game/animation/animation_145b79220.h"
#include "americas/src/sub_story/game/animation/animation_145b79460.h"
#include "americas/src/sub_story/game/animation/animation_145b798e0.h"

void sub_145ca75b0(void)
{
    *(ptr_u *)&g_148fe3da0 = (void *)&g_14658fe50;
    *(uint32_u *)&g_148fe3da8 = 0;
    *(uint32_u *)&g_148fe3db0 = 1;
    sub_1401bd1f0(((struct s_140008d40_0 *)(&g_148fe3db8)), ((void *)("fwDummyStore")), 12);
    *(uint8_t *)&g_148fe3dc8 = 0;
    *(uint64_u *)&g_148fe3dcc = 0xff00000000;
    *(uint8_t *)&g_148fe3dd4 = 0;
    *(ptr_u *)&g_148fe3da0 = (void *)&g_1461ce720;
    *(uint32_u *)&g_148fe3dd8 = 0;
    *(uint64_u *)&g_148fe3de0 = 127;
    *(uint64_u *)&g_148fe3de8 = 127;
    *(uint128_u *)&g_148fe3df0 = 0;
    sub_141bf2360();
    *(ptr_u *)&g_148fe3e08 = (void *)&g_146d7a568;
    *(uint128_u *)&g_148fe3e10 = 0;
    *(uint64_u *)&g_148fe3e20 = 0;
    *(uint64_u *)&g_148fe3e28 = 24;
    *(uint64_u *)&g_148fe3e30 = 0;
    *(uint8_t *)&g_148fe3e38 = 0;
    *(ptr_u *)&g_148fe3e00 = (void *)&g_14618dfd0;
    *(v256_u *)&g_148fe3e40 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fe3e60 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_148fe3e80 = 0;
    *(uint8_t *)&g_148fe3dd4 = 1;
    return;
}

void sub_145ca76c0(void)
{
    *(ptr_u *)&g_14764a920 = (void *)&g_14658fe50;
    *(uint32_u *)&g_14764a928 = 0;
    *(uint32_u *)&g_14764a930 = 1;
    sub_1401bd1f0(((struct s_140008d40_0 *)(&g_14764a938)), ((void *)("ExternalAllocationsStore")), 24);
    *(uint8_t *)&g_14764a948 = 0;
    *(uint64_u *)&g_14764a94c = 0xff00000000;
    *(uint8_t *)&g_14764a954 = 0;
    *(ptr_u *)&g_14764a920 = (void *)&g_1461cea40;
    *(uint32_u *)&g_14764a958 = 0;
    *(uint64_u *)&g_14764a960 = 127;
    *(uint64_u *)&g_14764a968 = 127;
    sub_141bf2360();
    *(ptr_u *)&g_14764a978 = (void *)&g_146d7a568;
    *(uint128_u *)&g_14764a980 = 0;
    *(uint64_u *)&g_14764a990 = 0;
    *(uint64_u *)&g_14764a998 = 24;
    *(uint64_u *)&g_14764a9a0 = 0;
    *(uint8_t *)&g_14764a9a8 = 0;
    *(ptr_u *)&g_14764a970 = (void *)&g_14618dfd0;
    *(v256_u *)&g_14764a9b0 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14764a954 = 1;
    return;
}

void sub_145ca77b0(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_14abbdf18))->ctor(((void *)("FrameFilterStore")), 86, 1, 0, 6);
    *(ptr_u *)&g_14abbdf18 = (void *)&g_1461d0270;
    *(uint64_u *)&g_14abbdf70 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(86, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_14abbdf88;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_14abbdf88;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_1417c8b30(((struct s_1417c8b30_0 *)(&g_14abbdf98)));
    *(uint8_t *)&g_14abbdfc0 = 0;
    return;
}

void sub_145ca7860(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_14800a038))->ctor(((void *)("JointLimitDictStore")), 77, 1, 0, 6);
    *(ptr_u *)&g_14800a038 = (void *)&g_1461d06d0;
    *(uint64_u *)&g_14800a090 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(77, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_14800a0a8;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_14800a0a8;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_1417c8b30(((struct s_1417c8b30_0 *)(&g_14800a0b8)));
    *(uint8_t *)&g_14800a0e0 = 0;
    return;
}

void sub_145ca7910(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_147bdf9f0))->ctor(((void *)("RigStore")), 109, 1, 0, 1);
    *(ptr_u *)&g_147bdf9f0 = (void *)&g_1461d1910;
    *(uint64_u *)&g_147bdfa48 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(109, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_147bdfa60;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_147bdfa60;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_1417c8b30(((struct s_1417c8b30_0 *)(&g_147bdfa70)));
    *(uint8_t *)&g_147bdfa98 = 0;
    return;
}

void *sub_145ca79c0(struct s_14003b530_0 *a1, uint32_t a2, struct s_145ca79c0_2 *a3)
{
    void *v1;

    v1 = (void *)sub_14003b530(a1, a2);
    *(uint64_u *)v1 = a3->f0x8_64;
    return v1;
}

void *sub_145ca79e0(struct s_145728270_0 *a1, uint32_t a2, struct s_145ca79e0_2 *a3)
{
    void *v1;

    v1 = (void *)sub_145728270(a1, a2);
    *(uint64_u *)v1 = a3->f0x8_64;
    return v1;
}

struct s_145ca7a00_16 *sub_145ca7a00(struct s_145728270_0 *a1, uint32_t a2)
{
    struct s_145ca7a00_16 *v1;
    uint32_t v2;

    v1 = ((struct s_140003340_34 *)(*(ptr_u *)sub_145728270(a1, a2)));
    v2 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    return v1;
}

uint64_t sub_145ca7a20(uint32_t a1, void *a2)
{
    uint32_t local_3c;
    uint8_t local_38[16];

    local_3c = a1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147528c58)));
    sub_140465cd0(((struct s_1400155c0_1 *)(local_38)), &local_3c);
    memcpy(((void *)(*(uint64_u *)local_38 + (uint64_t)*(uint32_u *)&local_38[12] * 160 + 8)), a2, 152);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147528c58)))));
}

void *sub_145ca7a90(struct s_14003b530_0 *a1, void *a2, uint32_t a3)
{
    sub_1406da2f0(a1, a2, a3);
    *(uint32_u *)(sub_14003b530(a1, *(uint32_u *)a2) + 8) = a3;
    return a2;
}

void sub_145ca7ac0(void *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    if (v1 != 0) {
        *(uint64_u *)a2 = sub_144da62d0(a1, v1) + v1;
    }
    return;
}

void *sub_145ca7af0(struct s_144fb5500_0 *a1, uint32_t a2, struct s_145ca7af0_2 *a3)
{
    void *v1;

    v1 = (void *)sub_144fb5500(a1, a2);
    *(uint64_u *)v1 = a3->f0x8_64;
    return v1;
}

void *sub_145ca7b10(struct s_1406da2f0_0 *a1, void *a2, uint32_t a3)
{
    sub_1406da2f0(a1, a2, a3);
    *(uint32_u *)(((char *)(sub_144fb5500(a1, *(uint32_u *)a2))) + 8) = a3;
    return a2;
}

uint64_t sub_145ca7b40(struct s_14109db70_0 *a1, uint32_t a2)
{
    return sub_14109db70(a1, a2);
}

void sub_145ca7b50(void)
{
    *(uint64_u *)&g_14a210ce0 = sub_141662430(0);
    *(uint64_u *)&g_14a210ce8 = sub_141662430(0);
    *(uint64_u *)&g_14a210cf0 = sub_141662430(0);
    *(uint64_u *)&g_14a210cf8 = sub_141662430(0);
    *(uint64_u *)&g_14a210d00 = sub_141662570();
    return;
}

void sub_145ca7ba0(void *a1, void *a2)
{
    struct s_141db3cd0_0 *v1;
    struct s_145ca7ba0_32 *v2;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c72d70));
    if (v1 != NULL) {
        v2 = (struct s_145ca7ba0_32 *)sub_144f97130(16);
        v2->f0x0_64 = 0;
        v2->f0x8_64 = (uint64_t)sub_144e95c00;
        ((struct class_14659e650 *)(v1))->sub_141db3cd0(0x40862b7e, v2);
    }
    *(uint64_u *)&g_1475287c0 = *(uint64_u *)a1;
    *(uint64_u *)&g_1475287c8 = *(uint64_u *)a2;
    return;
}

void sub_145ca7c10(void *a1, void *a2)
{
    struct s_141db3cd0_0 *v1;
    struct s_145ca7c10_32 *v2;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14688a0d8));
    if (v1 != NULL) {
        v2 = (struct s_145ca7c10_32 *)sub_144f97130(16);
        v2->f0x0_64 = 0;
        v2->f0x8_64 = (uint64_t)sub_140059f20;
        ((struct class_14659e650 *)(v1))->sub_141db3cd0(0x40862b7e, v2);
    }
    *(uint64_u *)&g_1475287d0 = *(uint64_u *)a1;
    *(uint64_u *)&g_1475287d8 = *(uint64_u *)a2;
    return;
}

void sub_145ca7c80(void)
{
    uint64_t v1, v3, v4;
    struct s_145ca7c80_32 *v2;

    v1 = *(uint64_u *)&g_148fe3db8;
    v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v3 = sub_144fc21d0(((void *)(*(int8_t *)&g_148fe3dc7 > -1 ? (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb) : (uint64_t)&g_148fe3db8)), 0);
    v4 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, (uint32_t)v3, 2500);
    *(uint32_u *)&g_148fe3db0 = v4;
    sub_1415dd880(((struct class_14618dfd0 *)(&g_148fe3e00)), (uint32_t)v4, 8);
    sub_145520620(((struct s_140003fc0_36 *)(&g_148fe3e40)), (uint32_t)v4);
    sub_145520620(((struct s_140003fc0_36 *)(&g_148fe3e50)), *(uint32_u *)&g_148fe3db0);
    sub_145520620(((struct s_140003fc0_36 *)(&g_148fe3e60)), *(uint32_u *)&g_148fe3db0);
    sub_145520620(((struct s_140003fc0_36 *)(&g_148fe3e70)), *(uint32_u *)&g_148fe3db0);
    sub_1419c2430(((struct class_1461ced80 *)(&g_148fe3da0))); return;
}
