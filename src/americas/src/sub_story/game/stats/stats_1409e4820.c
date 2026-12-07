#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1409e4820.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_144f25d40.h"

struct s_1409e4820_0 *sub_1409e4820(struct s_1409e4820_0 *a1, struct s_1409e4820_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint128_t v4;

    v1 = a1->f0x4_32;
    v2 = a2->f0x4_32;
    if (v1 == 0) {
        a1->f0x4_32 = v2;
    } else {
        if (v2 != 3) {
            if (v1 == 1) {
                v3 = sub_144f260b0(a2);
                a1->f0x0_32 = v3;
                return a1;
            }
            if (v1 != 2) {
                return a1;
            }
            ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(a2,   &v4);
            a1->f0x0_32 = v4;
            return a1;
        }
        if (v1 >= 3) {
            a1->f0x4_32 = 3;
        }
    }
    v3 = a2->f0x0_32;
    a1->f0x0_32 = v3;
    return a1;
}
