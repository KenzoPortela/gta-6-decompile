#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427c8a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"

int8_t sub_1427c8a10(uint32_t a1, void *a2, void *a3)
{
    uint16_t v1;
    struct s_1427c8a10_32 *v2, *v4;
    uint64_t v3, v6, v7;
    int64_t v5;

    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1478aba10;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)((void *)v4 + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = (void *)v4 + 2376 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 2376 && v4->f0x0_32 == a1) {
        if (v4->f0x30_32 != 0) {
            *(uint64_u *)a2 = v4->f0x30_64;
            v7 = v4->f0x38_64;
            *(uint64_u *)a3 = v7;
            return 1;
        }
    }
    return 0;
}
