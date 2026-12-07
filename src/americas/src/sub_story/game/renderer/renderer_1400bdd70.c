#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"

void sub_1400bdd70(struct s_1400bdd70_0 *a1)
{
    uint32_t v1, v4;
    void *v2, *v5, *v6, *v8;
    int32_t v3;
    uint16_t v7;
    uint64_t v9, v10;

    if ((a1->f0x16f4_8 & 1) != 0) {
        return;
    }
    v1 = a1->f0x1404_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 2560;
    v3 = 0;
    do {
        v4 = v3 + 1;
        v5 = v2 + (int64_t)v3 * 40;
        *(uint64_u *)v5 = 0;
        *(uint32_u *)(v5 + 8) = 0x3fffff;
        *(uint128_u *)(v5 + 12) = 0;
        *(uint128_u *)(v5 + 22) = 0;
        v6 = v5 + 38;
        *(uint8_t *)v6 = *(uint8_t *)v6 & 0xfe;
        v3 = v4;
    } while (v1 != (uint32_t)v3);
    a1->f0x1404_32 = 0;
    v7 = a1->f0x1700_16;
    if (v7 != 0) {
        v8 = (void *)a1->f0x16f8_64;
        v9 = (uint32_t)v7 << 3;
        v10 = 0;
        do {
            sub_1427ba3d0(*(uint64_u *)(v8 + v10));
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    a1->f0x1700_16 = 0;
    return;
}
