#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14043b460.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14043b510.h"

uint64_t sub_14043b460(struct s_14043b510_0 *a1, struct s_14043b460_1 *a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1, v3, v5, v6;
    uint64_t v2;
    uint32_t v4;

    ((uint64_t (*)(FD_ANYARGS))sub_14043b510)(a1, 0x9303a5e5,   &v1);
    a2->f0x0_32 = v1;
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_14043b510)(a1, 0x80950108,   &v3);
    a2->f0x4_32 = v3;
    if (a4 == 2) {
        return v2;
    }
    if (a3 < 3) {
        v4 = 0;
    } else {
        v2 = ((uint64_t (*)(FD_ANYARGS))sub_14043b510)(a1, 0xb6606c9e,   &v5);
        v4 = v5;
    }
    a2->f0x8_32 = v4;
    if (a4 >= 4) {
        if (a3 > 3) {
            v2 = ((uint64_t (*)(FD_ANYARGS))sub_14043b510)(a1, 0x58a0b120,   &v6);
        } else {
            v6 = 0;
        }
        a2->f0xc_32 = v6;
    }
    return v2;
}
