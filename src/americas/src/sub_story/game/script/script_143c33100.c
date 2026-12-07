#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c33100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140d9ec30.h"

int8_t sub_143c33100(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_14abbef40 - 500;
    v2 = sub_140d9ec30(a1, 259, a2, v1, 0);
    if ((uint8_t)v2 == 0) {
        v3 = sub_140d9ec30(a1, 260, a2, v1, 0);
    } else {
        v3 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v3;
}
