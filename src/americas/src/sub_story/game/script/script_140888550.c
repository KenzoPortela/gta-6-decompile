#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140888550.h"
#include "americas/src/sub_story/game/peds/peds_140804d40.h"
#include "americas/src/sub_story/game/script/script_1408885b0.h"
#include "americas/src/sub_story/game/script/script_140888690.h"

void sub_140888550(struct s_1408885b0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    int32_t v1, v2;
    uint32_t local_30;
    uint32_t local_2c;

    sub_1408885b0(a1, a2, a3, &local_2c, &local_30);
    v1 = local_2c;
    v2 = local_30;
    if (v1 > v2) {
        return;
    }
    sub_140888690(a1, (uint32_t)v1, (uint32_t)v2, a4, a5, a6, a7, a8); return;
}
