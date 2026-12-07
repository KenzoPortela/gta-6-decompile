#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145b136b0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/physics/physics_140c016d0.h"
#include "americas/src/sub_story/game/task/ai_14162b780.h"
#include "americas/src/sub_story/game/peds/peds_141bf01f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4b670.h"
#include "americas/src/sub_story/game/network/network_141d4b6a0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_144f8dc50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/network/network_1451c4230.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/network/network_145347870.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457c7230.h"

void class_14632f520__vf1(uint64_t a1, void *a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint8_t local_50[32];

    sub_145347870(local_50);
    sub_145b13810(local_50);
    sub_144f8dc50(local_50, &g_14678880a, 2);
    sub_145b137b0(local_50);
    sub_144f8dc50(local_50, &g_14678880a, 2);
    sub_145b13880(local_50);
    sub_144f8dc50(local_50, &g_14678880a, 2);
    sub_145b13780(local_50);
    v1 = *(uint32_u *)&local_50[28];
    v2 = (void *)sub_144f97130(v1);
    *(ptr_u *)a2 = v2;
    memcpy(v2, sub_140c01760(*(uint64_u *)local_50, v1), v1);
    *(uint32_u *)a3 = v1;
    sub_1457c72d0(local_50);
    sub_1451c4230(local_50);
    return;
}

void sub_145b13780(struct s_144f8dc50_0 *a1)
{
    if ((uint8_t)sub_145b13970(a1) != 0) {
        return;
    }
    sub_145b138f0(a1); return;
}

uint64_t sub_145b137b0(struct s_144f8dc50_0 *a1)
{
    uint64_t v1;
    uint8_t local_38[33];

    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    *(uint8_t *)&local_38[32] = 0;
    sub_141d4b670(local_38, 32);
    v1 = strlen(local_38);
    if ((uint32_t)v1 != 0) {
        v1 = sub_144f8dc50(a1, local_38, (uint32_t)v1 < 32 ? (uint32_t)v1 : 32);
    }
    return v1;
}

uint64_t sub_145b13810(struct s_144f8dc50_0 *a1)
{
    uint64_t r8;
    uint64_t v1;
    struct s_145b13810_32 *v2;
    uint32_t v3;
    uint64_t local_20;

    v1 = sub_145268610();
    if ((uint32_t)v1 <= 3) {
        v2 = (struct s_145b13810_32 *)sub_1451181c0((uint32_t)v1, __noarg, r8);
        v3 = v2->f0x280_32;
        v1 = sub_1450903f0(v3);
        if ((uint8_t)v1 != 0) {
            v1 = sub_141d4b6a0(v3, v2->f0x418_64);
            local_20 = v1;
            if (v1 != 0) {
                v1 = sub_144f8dc50(a1, &local_20, 8);
            }
        }
    }
    return v1;
}

int32_t sub_145b13880(struct s_144f8dc50_0 *a1)
{
    uint64_t r8;
    uint64_t v1;
    struct s_145b13880_32 *v2;
    struct s_145b13880_33 *v3;
    uint32_t local_18;
    uint32_t local_14;

    v1 = sub_145268610();
    if ((uint32_t)v1 <= 3) {
        v2 = (struct s_145b13880_32 *)sub_1451181c0((uint32_t)v1, __noarg, r8);
        v1 = sub_1450903f0(v2->f0x280_32);
        if ((uint8_t)v1 != 0) {
            v3 = (struct s_145b13880_33 *)sub_141bf1100(v2);
            local_14 = v3->f0x0_32;
            local_18 = v3->f0x4_32;
            sub_144f8dc50(a1, &local_14, 4);
            v1 = sub_144f8dc50(a1, &local_18, 4);
        }
    }
    return v1;
}

void sub_145b138f0(struct s_144f8dc50_0 *a1)
{
    uint64_t v1;
    uint64_t local_50;
    uint8_t local_48[45];

    *(v256_u *)&local_48[13] = v256(0, 0, 0, 0);
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455dd1d0)(45)   == 0) {
        v1 = local_50;
        if ((uint32_t)memcmp("00000000000000000000000000000000000000000000", local_48, v1 < 45 ? v1 : 45) == 0) {
            sub_144f8dc50(a1, local_48, (uint32_t)v1);
        }
    }
    return;
}

int32_t sub_145b13970(struct s_144f8dc50_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_50;
    uint8_t local_48[39];

    *(uint64_u *)&local_48[31] = 0;
    local_50 = 0;
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    if ((uint32_t)sub_1455dd13c(39)   != 0) {
        v1 = 0;
    } else {
        v2 = local_50;
        if ((uint32_t)memcmp("00000000.00000000.00000000.00000000.00", local_48, v2 < 39 ? v2 : 39) == 0) {
            sub_144f8dc50(a1, local_48, (uint32_t)v2);
            v1 = (v2 & 0xffffffffffffff00) | 1;
        } else {
            v1 = 0;
        }
    }
    return v1;
}
