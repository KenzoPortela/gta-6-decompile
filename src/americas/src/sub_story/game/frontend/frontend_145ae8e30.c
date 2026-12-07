#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae8e30.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/system/system_140c9b750.h"
#include "americas/src/sub_story/game/network/network_140d61750.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"

void sub_145ae8e30(void)
{
    sub_145ae8e50();
    sub_145ae8e90();
    sub_145ae8ed0();
    sub_145ae8f10(); return;
}

void sub_145ae8e50(void)
{
    struct s_145ae8e50_32 *v1;

    sub_145ae8f50();
    v1 = *(ptr_u *)&g_149dbbd78;
    if (v1 == NULL || *(uint32_u *)&g_149d1763c != 0) {
        return;
    }
    sub_145520620(&g_149d17630, v1->f0xc_32); return;
}

void sub_145ae8e90(void)
{
    struct s_145ae8e90_32 *v1;

    sub_145ae8fd0();
    v1 = *(ptr_u *)&g_149e72050;
    if (v1 == NULL || *(uint32_u *)&g_149e714ac != 0) {
        return;
    }
    sub_145520620(&g_149e714a0, v1->f0xc_32); return;
}

void sub_145ae8ed0(void)
{
    struct s_145ae8ed0_32 *v1;

    sub_145ae9050();
    v1 = *(ptr_u *)&g_147894bc0;
    if (v1 == NULL || *(uint32_u *)&g_1477bc2a4 != 0) {
        return;
    }
    sub_145520620(&g_1477bc298, v1->f0xc_32); return;
}

void sub_145ae8f10(void)
{
    struct s_145ae8f10_32 *v1;

    sub_145ae90d0();
    v1 = *(ptr_u *)&g_1499fc910;
    if (v1 == NULL || *(uint32_u *)&g_1477bc2c4 != 0) {
        return;
    }
    sub_145520620(&g_1477bc2b8, v1->f0xc_32); return;
}

void sub_145ae8f50(void)
{
    struct s_145ae8f50_32 *v1;
    struct s_145ae8f50_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ae8f50_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xf80ba530, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 720);
    }
    v4 = local_10;
    *(ptr_u *)&g_149dbbd78 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ae8fd0(void)
{
    struct s_145ae8fd0_32 *v1;
    struct s_145ae8fd0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145ae8fd0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x36f18b30, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 264);
    }
    v4 = local_10;
    *(ptr_u *)&g_149e72050 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145ae9050(void)
{
    struct s_145ae9050_32 *v1;
    uint64_t v2, v4;
    struct s_145ae9050_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x45b51913, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 19), 19);
    v3 = (struct s_145ae9050_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 480);
    }
    v4 = local_18;
    *(ptr_u *)&g_147894bc0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145ae90d0(void)
{
    struct s_145ae90d0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_145ae90d0_33 *v6;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0x3584d7cb, 1);
    v5 = sub_1450cef40(v2, v3, 0x3584d7cb, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 203), 203);
    v6 = (struct s_145ae90d0_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 5152);
    }
    v7 = local_18;
    *(ptr_u *)&g_1499fc910 = v6;
    sub_144fd9d80(v7);
    return;
}
