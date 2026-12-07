#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d77c00.h"
#include "americas/src/sub_story/game/stats/stats_145b2d840.h"

uint64_t sub_141d77c00(void)
{
    v256_t v1;
    uint64_t v2, v4, v5, v6;
    uint8_t v3;
    uint8_t local_78[75];
    uint8_t local_2d[45];

    v1 = *(v256_u *)&g_146471652;
    *(v256_u *)&local_78[42] = *(v256_u *)&g_14647165c;
    *(v256_u *)&local_78[32] = v1;
    *(uint8_t *)&local_78[74] = 1;
    v2 = 0;
    v3 = 227;
    do {
        v4 = (uint64_t)local_78 + v2;
        *(uint8_t *)(v4 + 75) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 42);
    v5 = sub_145b2d840(local_2d);
    if (*(uint8_t *)&local_78[74] == 1) {
        v6 = 0xffffffffffffffd6;
        for (;;) {
            *(uint8_t *)(local_78 + v6 + 117) = 0;
            v5 = v6 + 1;
            if (v6 != -1) {
                v6 = v5;
            } else {
                break;
            }
        }
    }
    return v5;
}
