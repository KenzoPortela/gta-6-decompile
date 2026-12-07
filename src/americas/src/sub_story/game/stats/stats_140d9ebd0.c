#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d9ebd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140d9ec30.h"

int8_t sub_140d9ebd0(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_14abbef40 - 500;
    v2 = sub_140d9ec30(a1, 229, a2, v1, 0);
    if ((uint8_t)v2 != 0) {
        v3 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        v3 = sub_140d9ec30(a1, 158, a2, v1, 0);
    }
    return v3;
}
