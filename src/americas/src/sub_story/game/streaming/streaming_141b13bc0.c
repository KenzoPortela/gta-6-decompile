#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b13bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"

int8_t sub_141b13bc0(struct s_14112c880_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    bool v5;
    uint8_t local_b8[32];
    uint8_t local_98[8];

    *(uint64_u *)local_98 = 32;
    ((void (*)(FD_ANYARGS))sub_14112c880)(a1, local_98,   &v1);
    v2 = *(uint32_u *)&local_98[4];
    if (v2 == 0) {
        v1 = 0;
    } else {
        v3 = ((uint64_t)v2 << 2) - 4;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(local_b8 + v4 + 40) == a2;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v5;
            if (v5) {
                return v1;
            }
            if (v3 != v4) {
                v4 = v4 + 4;
            } else {
                break;
            }
        }
    }
    return v1;
}
