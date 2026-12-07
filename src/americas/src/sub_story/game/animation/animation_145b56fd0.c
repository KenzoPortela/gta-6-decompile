#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b56fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/scene/scene_140639b30.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/physics/physics_1409fde70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

struct s_144fd9d80_16 *sub_145b56fd0(void)
{
    struct s_144fd9d80_16 *v1;

    sub_141d71710(*(uint32_u *)(*(uint64_u *)&g_1499ab0a0 + 12) << 4);
    sub_145b57090();
    sub_145b57110();
    v1 = (struct s_144fd9d80_16 *)sub_145b57010(*(uint32_u *)(*(uint64_u *)&g_14a943ce0 + 12) << 4);
    *(uint8_t *)&g_148766380 = 1;
    return v1;
}

struct s_144fd9d80_16 *sub_145b57010(uint32_t a1)
{
    struct s_145b57010_32 *v1;
    uint64_t v2, v4;
    struct s_145b57010_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x88b31790, a1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 144), 144);
    v3 = (struct s_145b57010_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 304);
    }
    v4 = local_18;
    *(ptr_u *)&g_14a943c70 = v3;
    return (struct s_144fd9d80_16 *)sub_144fd9d80(v4);
}

void sub_145b57090(void)
{
    struct s_145b57090_32 *v1;
    uint64_t v2, v4;
    struct s_145b57090_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xef556f12, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 18), 18);
    v3 = (struct s_145b57090_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 28);
    }
    v4 = local_18;
    *(ptr_u *)&g_14a02df88 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145b57110(void)
{
    struct s_145b57110_32 *v1;
    uint64_t v2, v4;
    struct s_145b57110_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x642d1287, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 135), 135);
    v3 = (struct s_145b57110_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 2768);
    }
    v4 = local_18;
    *(ptr_u *)&g_14a943ce0 = v3;
    sub_144fd9d80(v4);
    return;
}
