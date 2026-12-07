#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4c200.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/peds/peds_140436b00.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_1411625e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145b4c200(void)
{
    sub_145b4c220();
    sub_145b4c2a0();
    sub_145b4c320();
    sub_145b4c3a0(); return;
}

void sub_145b4c220(void)
{
    struct s_145b4c220_32 *v1;
    struct s_145b4c220_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b4c220_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xc597c37a, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 384);
    }
    v4 = local_10;
    *(ptr_u *)&g_14875e660 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b4c2a0(void)
{
    struct s_145b4c2a0_32 *v1;
    uint64_t v2, v4;
    struct s_145b4c2a0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xdf294994, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 148), 148);
    v3 = (struct s_145b4c2a0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 64);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e720 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145b4c320(void)
{
    struct s_145b4c320_32 *v1;
    uint64_t v2, v4;
    struct s_145b4c320_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x88940d81, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 129), 129);
    v3 = (struct s_145b4c320_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 16);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e728 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145b4c3a0(void)
{
    struct s_145b4c3a0_32 *v1;
    uint64_t v2, v4;
    struct s_145b4c3a0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xe19880b, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 11), 11);
    v3 = (struct s_145b4c3a0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 144);
    }
    v4 = local_18;
    *(ptr_u *)&g_14875e730 = v3;
    sub_144fd9d80(v4);
    return;
}
