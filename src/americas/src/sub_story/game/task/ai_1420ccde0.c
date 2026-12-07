#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420ccde0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/task/ai_1453b7d90.h"

int32_t sub_1420ccde0(uint32_t a1)
{
    struct s_1453b78a0_0 *v1;
    bool v2;
    uint8_t local_28[16];

    v1 = (struct s_1453b78a0_0 *)sub_144f91750(a1);
    if (v1 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 1);
    }
    *(uint32_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0;
    sub_1453b7790(local_28);
    v2 = (uint8_t)sub_1453b7d90(v1, 2048) != 0;
    if (!v2) {
        v1 = (struct s_1453b78a0_0 *)(uint64_t)(uint32_t)sub_1453b78a0(v1, 0, 2048);
    }
    while (*(uint32_u *)local_28 != 0) {
        sub_1453b77c0(local_28);
    }
    if (!v2) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 1);
    }
    v1 = NULL;
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 1);
}
