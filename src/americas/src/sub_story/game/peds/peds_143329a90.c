#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143329a90.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_14019bbb0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/stats/stats_1407e0c00.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/stats/stats_145059fe0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t sub_143329a90(struct s_145059fe0_0 *a1, struct s_143329a90_1 *a2)
{
    struct s_143329a90_32 *v1;
    struct s_143329a90_33 *v2;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    uint64_t v5, v6, v7;
    uint8_t local_24[12];

    v1 = (struct s_143329a90_32 *)VCALL(a2, 0)(a2);
    if ((uint32_t)(uint64_t)v1 == 1) {
        sub_1401807d0(local_24, a2->f0xc_32, a2->f0x10_32, a2->f0x14_32);
        v2 = (struct s_143329a90_33 *)sub_145059fe0(a1, local_24);
        if (v2 != NULL && (v2->f0x17_8 & 4) != 0) {
            v1 = (struct s_143329a90_32 *)VCALL(v2, 40)(v2);
            if ((uint8_t)(uint64_t)v1 == *(uint8_t *)&g_146b08c68) {
                return (uint64_t)v1;
            }
            v1 = (struct s_143329a90_32 *)VCALL(v2, 32)(v2, 0);
            return (uint64_t)v1;
        }
        v3 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v4 = 4;
        v5 = 1237;
        v6 = 0x6f3fefa2;
    } else {
        if ((uint32_t)(uint64_t)v1 != 0) {
            return (uint64_t)v1;
        }
        v7 = a2->f0x18_64;
        if (v7 == 0) {
            return (uint64_t)v1;
        }
        sub_1401807d0(local_24, a2->f0xc_32, a2->f0x10_32, 0);
        v1 = (struct s_143329a90_32 *)sub_145059fe0(a1, local_24);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        if ((v1->f0x17_8 & 4) != 0) {
            v1 = (struct s_143329a90_32 *)sub_1433069a0(v1, v7);
            return (uint64_t)v1;
        }
        v3 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v4 = 1;
        v5 = 1187;
        v6 = 0xe613d148;
    }
    v1 = (struct s_143329a90_32 *)sub_1457d1ec0(v3, v4, v5, v6);
    return (uint64_t)v1;
}
