#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444edab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_141655380.h"
#include "americas/src/sub_story/game/text/text_1424aeba0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444edab0(void *a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    uint128_t v1;
    struct s_141655380_0 *v2;
    struct s_1424aeba0_0 *v3;
    uint64_t v4;
    uint8_t local_28[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_141655380_0 *)sub_14526e340(local_28);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1424aeba0_0 *)sub_141655380(v2);
    if (v3 == NULL) {
        return;
    }
    if (a3 == 0) {
        a2 = 0;
        v4 = 0;
    } else {
        if (a2 == 0) {
            return;
        }
        v4 = (uint32_t)a4;
    }
    sub_1424aeba0(v3, a2, v4); return;
}
