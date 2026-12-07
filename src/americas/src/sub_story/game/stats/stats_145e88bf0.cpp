#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145e88bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/task/ai_14040bde0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"

uint64_t class_1466c1120::vf138()
{
    struct s_145e88bf0_32 *v1;
    uint8_t local_f8[104];
    uint8_t local_90[104];

    v1 = (struct s_145e88bf0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v1 = (struct s_145e88bf0_32 *)sub_144e9dbe0(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint128_u *)&local_90[80] = 0;
            *(uint64_u *)&local_90[96] = 0;
            sub_14006be10(((struct s_14006bfa0_0 *)(v1)), ((void *)(&g_1466cea30)), 5, 0, 0, 0, ((uint64_t)(local_90)));
            *(uint64_u *)&local_f8[96] = 0;
            *(uint128_u *)&local_f8[80] = 0;
            v1 = (struct s_145e88bf0_32 *)sub_14006be10(((struct s_14006bfa0_0 *)(v1)), ((void *)(&g_146700b84)), 5, 0, 0, 0, ((uint64_t)(local_f8)));
        }
    }
    return (uint64_t)v1;
}
