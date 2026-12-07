#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b68930.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/system/system_141093060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/stats/stats_141b9b2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"

void sub_145b68930(void)
{
    struct s_145b68930_32 *v1;

    sub_145b689f0();
    sub_145b68970();
    v1 = *(ptr_u *)&g_149977328;
    if (v1 == NULL || *(uint32_u *)&g_149975a34 != 0) {
        return;
    }
    sub_145520620(&g_149975a28, v1->f0xc_32); return;
}

void sub_145b68970(void)
{
    struct s_145b68970_32 *v1;
    uint64_t v2, v4;
    struct s_145b68970_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x92cc904d, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 77), 77);
    v3 = (struct s_145b68970_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 80);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499fd2b0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145b689f0(void)
{
    struct s_145b689f0_32 *v1;
    uint64_t v2, v4;
    struct s_145b689f0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xb07180de, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 222), 222);
    v3 = (struct s_145b689f0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 64);
    }
    v4 = local_18;
    *(ptr_u *)&g_149977328 = v3;
    sub_144fd9d80(v4);
    return;
}
