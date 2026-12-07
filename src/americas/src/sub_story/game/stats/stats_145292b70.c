#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145292b70.h"
#include "americas/src/sub_story/game/stats/stats_145292be0.h"
#include "americas/src/sub_story/game/stats/stats_145292c00.h"

int32_t sub_145292b70(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    int8_t v3;

    if (a2 <= a3) {
        return 0xffffffff;
    }
    v1 = a3;
    if (*(uint8_t *)(a1 + v1) == 0) {
        return 0xffffffff;
    }
    v2 = a2 - 1;
    do {
        if (v2 == v1) {
            return a2;
        }
        v3 = *(uint8_t *)(a1 + v1 + 1);
        v1 = v1 + 1;
        if (v3 == 0) break;
        if ((uint8_t)sub_145292c00((uint8_t)v3) != 0) break;
    } while ((uint8_t)sub_145292be0((uint32_t)v3) == 0);
    return v1;
}
