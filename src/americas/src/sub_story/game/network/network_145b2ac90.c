#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b2ac90.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f4d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a55d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/audio/audio_144855da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145b2ac90(void)
{
    sub_145b2ace0();
    sub_145b2ad60();
    sub_145b2ade0();
    sub_145b2acb0(); return;
}

void sub_145b2acb0(void)
{
    *(v256_u *)&g_149e583e8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e583c8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e583a8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e58388 = v256(0, 0, 0, 0);
    return;
}

void sub_145b2ace0(void)
{
    struct s_145b2ace0_32 *v1;
    uint64_t v2, v4;
    struct s_145b2ace0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x3e9a8760, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 96), 96);
    v3 = (struct s_145b2ace0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 960);
    }
    v4 = local_18;
    *(ptr_u *)&g_149e58320 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145b2ad60(void)
{
    struct s_145b2ad60_32 *v1;
    uint64_t v2, v4;
    struct s_145b2ad60_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xf405e6c5, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 197), 197);
    v3 = (struct s_145b2ad60_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 832);
    }
    v4 = local_18;
    *(ptr_u *)&g_149e582d0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145b2ade0(void)
{
    struct s_145b2ade0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_145b2ade0_33 *v6;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0x195083b, 1);
    v5 = sub_1450cef40(v2, v3, 0x195083b, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 59), 59);
    v6 = (struct s_145b2ade0_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 880);
    }
    v7 = local_18;
    *(ptr_u *)&g_149e58318 = v6;
    sub_144fd9d80(v7);
    return;
}
