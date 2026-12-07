#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_140457030.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/task/ai_1406292b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b820.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d420.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea5480.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_145265fd0.h"
#include "americas/src/sub_story/game/peds/peds_145266000.h"
#include "americas/src/sub_story/game/peds/peds_145298460.h"
#include "americas/src/sub_story/game/peds/peds_14540aba0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14176b540(struct s_14176b540_0 *a1)
{
    struct s_14176b540_32 *v1;
    struct s_1402648b0_0 *v2;
    struct s_1406292b0_0 *v3;
    uint8_t v4;
    uint16_t v5;
    uint64_t v6;
    void *v7;
    uint8_t local_140[3];
    uint8_t local_13d[1];
    uint8_t local_13c[9];
    uint8_t local_130[258];

    v1 = (struct s_14176b540_32 *)a1->f0x158_64;
    if (v1->f0x10c_32 == 0 || v1->f0x110_32 == 0) {
        return;
    }
    *(uint16_u *)local_130 = 0;
    *(uint8_t *)&local_130[2] = 1;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_130[72] = 0;
    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_130[112] = 0;
    *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
    sub_144e6d420(local_130, local_13d);
    *(uint8_t *)&local_130[257] = 1;
    sub_144ed0120(local_130, 0, a1->f0x0_64);
    v2 = (struct s_1402648b0_0 *)sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156)));
    v3 = (struct s_1406292b0_0 *)sub_14176b820(a1, local_130, v2);
    sub_145265fd0(local_140);
    if (a1->f0x4360_8 == 1) {
        v4 = a1->f0x4364_8;
        *(uint8_t *)&local_13c[1] = v4;
        *(uint8_t *)local_13c = v4;
        sub_145266060(local_140, local_13c);
    } else {
        sub_14046bf30(*(uint32_u *)(a1->f0x0_64 + 156), local_13c);
        v5 = *(uint16_u *)local_13c;
        *(uint8_t *)&local_140[2] = *(uint8_t *)&local_13c[2];
        *(uint16_u *)local_140 = v5;
    }
    v6 = sub_145298460(a1->f0x0_64);
    sub_14176b760(local_13c, local_140, (uint8_t)v6);
    a1->f0x433c_32 = *(uint32_u *)local_13c;
    a1->f0x4342_8 = *(uint8_t *)&local_13c[6];
    a1->f0x4340_16 = *(uint16_u *)&local_13c[4];
    a1->f0x4343_8 = *(uint8_t *)&local_13c[7];
    a1->f0x4344_8 = *(uint8_t *)&local_13c[8];
    if (a1->f0x4330_64 != (uint64_t)v3) {
        a1->f0x4330_64 = (uint64_t)v3;
        if (v3 != NULL) {
            sub_1406292b0(v3, local_13c, (void *)a1 + 0x433c);
            v7 = (void *)a1 + 0x4338;
            sub_140426f90(v7, local_13c);
            sub_144ea5460(local_13c);
            sub_14046d540(v7);
        } else {
            sub_144ea5480((void *)a1 + 0x4338);
        }
    }
    a1->f0x4348_32 = (uint32_t)sub_1402648b0(v2, 0xcd8e018a);
    *(uint8_t *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156)) + 5260) = 1;
    return;
}

struct s_14176b760_0 *sub_14176b760(struct s_14176b760_0 *a1, struct s_140457030_1 *a2, uint8_t a3)
{
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        a1->f0x0_32 = 0;
    }
    sub_145265fd0((void *)a1 + 4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        a1->f0x7_8 = 0;
    }
    a1->f0x8_8 = a3;
    sub_14540aba0(a1, 2);
    sub_140457030(a1, a2);
    return a1;
}
