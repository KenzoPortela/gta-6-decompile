#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b6ab00.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"

uint64_t sub_141b6ab00(void *a1)
{
    uint64_t v1, v4;
    uint32_t v2, v3;
    uint64_t local_18;

    local_18 = (uint64_t)a1;
    v1 = sub_140d42820(&local_18);
    if ((uint32_t)v1 == 0) {
        local_18 = local_18 - 1;
    }
    for (;;) {
        if ((uint32_t)v1 == 58) {
            v2 = (uint32_t)sub_140d42820(&local_18);
            if (v2 == 0) {
                local_18 = local_18 - 1;
            }
            v3 = (uint32_t)sub_140d42820(&local_18);
            if (v3 == 0) {
                local_18 = local_18 - 1;
            } else if (((v2 ^ 0x2f) | (v3 ^ 0x2f)) == 0) {
                v4 = local_18;
                break;
            }
        } else if ((uint32_t)v1 == 0) {
            v4 = 0;
            break;
        }
        v1 = sub_140d42820(&local_18);
        if ((uint32_t)v1 == 0) {
            local_18 = local_18 - 1;
        }
    }
    return v4;
}
