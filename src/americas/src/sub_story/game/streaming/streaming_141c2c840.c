#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2c840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int32_t sub_141c2c840(struct s_140d383a0_0 *a1, struct s_141c2c840_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = sub_140d383a0(a1, a2, 0, 0);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = sub_144f3aef0(a2->f0x9c_32);
    if (v3 != 0) {
        v4 = sub_14068e100(v3 + 1232, 13);
        if ((uint32_t)v4 != 0) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v4, 13)   <= 499) {
                return v2;
            }
        }
    }
    return 0;
}
