#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e2e00.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"

void sub_1429e2e00(void *a1, struct class_14665b220 *a2, uint64_t a3, struct s_1429e2e00_3 *a4)
{
    uint128_t v1;
    uint32_t v2;
    uint8_t v3;
    uint128_t local_18;

    v1 = a4->f0x0_32;
    v2 = a4->f0x4_32;
    v3 = a4->f0x8_8;
    local_18 = *(uint128_u *)a1;
    sub_141a5f680(&local_18, a2, a3, v1, v2, v3 & 1, (v3 & 2) >> 1, (v3 & 4) >> 2, (v3 & 8) >> 3);
    return;
}
