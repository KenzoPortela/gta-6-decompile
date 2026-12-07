#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1455a9bb0.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"

int8_t sub_1455a9bb0(struct s_1455a9bb0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2;
    uint16_t v3;

    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x18_16 <= a2) {
        return 0;
    }
    v1 = *(uint16_u *)(a1->f0x10_64 + ((uint64_t)a2 << 2)) + a3;
    if (v1 < a1->f0x28_16) {
        v2 = *(uint16_u *)(a1->f0x20_64 + ((uint64_t)v1 << 2)) + a4;
        if (v2 < a1->f0x38_16) {
            v3 = *(uint16_u *)(a1->f0x30_64 + ((uint64_t)v2 << 2));
            if (a1->f0x48_16 > v3) {
                return *(uint32_u *)(a1->f0x40_64 + ((uint32_t)((uint64_t)v3 * 5) << 4) + 12) != 255;
            }
        }
    }
    return 0;
}
