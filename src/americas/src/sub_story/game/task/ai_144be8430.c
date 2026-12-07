#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be8430.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/scene/scene_14530afd0.h"

int32_t sub_144be8430(void *a1)
{
    uint64_t rsi;
    struct s_144be8430_32 *v1, *v4;
    uint64_t v2;
    struct s_144fdec90_0 *v3;
    struct s_1407e1770_0 *v5;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_144be8430_32 *)sub_140445600(&local_28);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
    }
    v3 = (struct s_144fdec90_0 *)v1->f0x38_64;
    v4 = (struct s_144be8430_32 *)sub_144fdec90(v3);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v4 != NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(((uint64_t)v4 & 0xffffffffffffff00) | 1));
    }
    if (v3 != NULL) {
        v1 = (struct s_144be8430_32 *)sub_14530afd0(v3);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
    }
    v5 = (struct s_1407e1770_0 *)v1->f0x40_64;
    if (v5 != NULL) {
        v1 = (struct s_144be8430_32 *)sub_1407e1770(v5);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
    }
    v1 = v4;
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)v1);
}
