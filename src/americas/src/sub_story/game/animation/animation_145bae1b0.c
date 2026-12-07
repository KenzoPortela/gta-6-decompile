#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bae1b0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/task/ai_1406b88e0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145bae1b0(void)
{
    struct s_145bae1b0_32 *v1;

    v1 = (struct s_145bae1b0_32 *)sub_144f97130(48);
    if (v1 != NULL) {
        v1->f0x10_32 = 0;
        *(uint128_u *)v1 = 0;
        v1->f0x18_64 = 127;
        v1->f0x20_64 = 127;
        v1->f0x28_16 = 0;
    }
    *(ptr_u *)&g_149977310 = v1;
    sub_145bae200(); return;
}

void sub_145bae200(void)
{
    struct s_145bae200_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_145bae200_33 *v6;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0xd2ed7559, 1);
    v5 = sub_1450cef40(v2, v3, 0xd2ed7559, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 89), 89);
    v6 = (struct s_145bae200_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 5008);
    }
    v7 = local_18;
    *(ptr_u *)&g_149977318 = v6;
    sub_144fd9d80(v7);
    return;
}
