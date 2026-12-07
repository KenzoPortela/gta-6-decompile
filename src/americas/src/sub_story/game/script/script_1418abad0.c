#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1418abad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/peds/peds_1420691a0.h"

int8_t sub_1418abad0(struct s_1414a3c10_1 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1401141c0_0 *v1;
    uint8_t v2, v3;
    uint64_t v4;
    uint8_t local_39;
    uint128_t local_38;

    local_39 = 0;
    v1 = (struct s_1401141c0_0 *)sub_1420691a0(a1, &local_39);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = local_39;
        if (v3 != 1) {
            local_38 = 0;
        } else {
            sub_1414a3c10(&local_38, a1);
        }
        v4 = sub_1401141c0(v1, a3, a4, v3, &local_38);
        v2 = (uint32_t)v4 == a2;
    }
    return v2;
}
