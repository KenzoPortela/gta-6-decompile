#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453a4a40.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"

int32_t class_146632400::vf14(struct s_14034c5a0_0 *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v2, v5;
    uint64_t v3;
    void *v4;

    if (__builtin_expect(!!(a4 != 0), 1)) {
        v1 = a2->f0x14_32;
        v2 = 0;
        for (;;) {
            if (this->f0x320_64 <= v1) {
                return v2;
            }
            v3 = *(uint64_u *)(this->f0x338_64 + ((uint64_t)(v1 >> 4) << 3)) + (uint64_t)(v1 & 0xf) * 20;
            if (a2->f0x0_32 == *(uint16_u *)(v3 + 18)) {
                v4 = ((char *)(a3)) + (uint64_t)v2 * 20;
                *(uint32_u *)(((char *)(v4)) + 16) = *(uint32_u *)(v3 + 16);
                *(uint128_u *)v4 = *(uint128_u *)v3;
                v1 = a2->f0x14_32;
                v2 = v2 + 1;
            }
            v5 = v1 + 1;
            a2->f0x14_32 = v5;
            if (v2 >= a4) {
                return v2;
            }
            v1 = v5;
        }
    }
    return 0;
}
