#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa9f40.h"
#include "americas/src/sub_story/game/peds/peds_141869ba0.h"

void sub_141fa9f40(void *a1)
{
    uint32_t v1, v2, v3;
    uint64_t v4;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint64_u *)(a1 + ((uint64_t)(v2 >> 4) << 3) + 8) + ((uint64_t)(v2 & 0xf) << 3);
        if ((*(uint8_t *)(v4 + 2) & 1) != 0 && (uint8_t)(*(uint8_t *)v4 - 3) <= 1) {
            sub_141869ba0(a1, v2);
            v3 = *(uint32_u *)a1;
        } else {
            v2 = v2 + 1;
        }
    } while (v2 < v3);
    return;
}
