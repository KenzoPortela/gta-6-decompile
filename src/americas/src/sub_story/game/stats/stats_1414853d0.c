#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1414853d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/script/script_142ab15f0.h"
#include "americas/src/sub_story/game/network/network_1451c4110.h"

int32_t sub_1414853d0(void *a1)
{
    struct s_140a60be0_0 *v1;
    uint64_t v2;
    struct s_140a60be0_0 *v3;
    uint32_t local_18;
    uint8_t local_14[4];

    local_18 = 0;
    v1 = (struct s_140a60be0_0 *)sub_1451c4110(a1, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_141485450(v1, a1 + 248, &local_18, 0);
    }
    v3 = (struct s_140a60be0_0 *)sub_1451c4110(a1, 1);
    if (v3 != NULL) {
        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_141485450(v3, a1 + 272, local_14, local_18));
    }
    return v2;
}

int32_t sub_141485450(struct s_140a60be0_0 *a1, struct s_142ab15f0_1 *a2, void *a3, uint32_t a4)
{
    void *v1;
    uint32_t v2;
    struct s_141485450_32 *v3;
    bool v4;
    uint64_t v5;
    uint32_t local_2c;

    v1 = (void *)sub_140a60af0(a1, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_141485450_32 *)VCALL(v1, 9)(v1);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = v3->f0x20_64 == 0;
            v5 = sub_142ab15f0(v3, a2, a4);
            sub_14034fa30(v3->f0x20_64, &local_2c);
            *(uint32_u *)a3 = local_2c;
            v2 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 & v4);
        }
    }
    return v2;
}
