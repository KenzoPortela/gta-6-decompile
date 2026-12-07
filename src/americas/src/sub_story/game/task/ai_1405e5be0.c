#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e5be0.h"
#include "americas/src/sub_story/game/peds/peds_145031160.h"

void *sub_1405e5be0(void *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    if (as_f32((uint32_t)sub_145031160(&local_18)) >= 0.01f) {
        v1 = u128(0xbf800000, 0x0);
    } else {
        v1 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
    }
    *(uint128_t *)a1 = v1;
    return a1;
}
