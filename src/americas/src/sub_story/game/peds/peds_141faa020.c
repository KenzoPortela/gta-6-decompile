#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141faa020.h"
#include "americas/src/sub_story/game/peds/peds_141869ba0.h"

void sub_141faa020(void *a1, void *a2)
{
    uint32_t v1, v2, v4;
    uint8_t v3;
    uint64_t v5;
    void *v6;

    *(uint32_u *)a2 = 0;
    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint64_u *)(a1 + ((uint64_t)(v2 >> 4) << 3) + 8) + ((uint64_t)(v2 & 0xf) << 3);
        if (*(uint8_t *)v5 == 2) {
            if ((*(uint8_t *)(v5 + 2) & 1) != 0) {
                v3 = v3 + 1;
                *(uint32_u *)a2 = *(uint32_u *)a2 | ((uint32_t)1 << (*(uint8_t *)(v5 + 3) & 0x1f));
                sub_141869ba0(a1, v2);
                v4 = *(uint32_u *)a1;
                continue;
            }
            v6 = (void *)(v5 + 3);
            *(uint8_t *)v6 = *(uint8_t *)v6 - v3;
        }
        v2 = v2 + 1;
    } while (v2 < v4);
    return;
}
