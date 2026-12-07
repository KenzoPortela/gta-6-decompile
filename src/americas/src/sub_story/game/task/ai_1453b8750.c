#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453b8750.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/peds/peds_145202650.h"

int32_t sub_1453b8750(void *a1, void *a2, struct s_145202c80_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1;
    uint128_t v2;
    uint64_t v3;
    float v4, v5;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a7;
    v2 = *(uint128_t *)a6;
    v3 = a5;
    local_28 = *(uint128_t *)a4;
    local_38 = v2;
    if ((uint8_t)sub_145202c80(a1, a2, a3, &local_28, v3, &local_38, v1) == 0) {
        return 0;
    }
    v4 = *(float_u *)a1;
    if (!(v4 >= 0.0f)) {
        return 0;
    }
    if (!(1.0f >= v4)) {
        return 0;
    }
    v5 = *(float_u *)a2;
    if (v5 >= 0.0f) {
        return (uint32_t)(1.0f >= v5);
    }
    return 0;
}
