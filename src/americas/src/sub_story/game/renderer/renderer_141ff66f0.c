#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff66f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_14361afe0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/script/script_145069eb0.h"

int8_t sub_141ff66f0(struct s_141ff66f0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v6;
    uint8_t v4;
    void *v5;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x9c_32;
    v2 = sub_144da28f0(v1);
    if ((uint8_t)v2 == 0) {
        return 1;
    }
    local_38 = *(uint128_t *)((void *)a1 + 112);
    v3 = sub_140b8d9f0(&local_38, v1);
    if ((uint8_t)v3 == 0) {
        v4 = 1;
    } else {
        v5 = (void *)sub_145069eb0(a1->f0x9c_32);
        if (v5 == NULL) {
            v4 = 1;
        } else {
            local_28 = *(uint128_t *)a2;
            v6 = sub_14361afe0(v5, &local_28, 0.0);
            v4 = (uint8_t)v6 ^ 1;
        }
    }
    return v4;
}
