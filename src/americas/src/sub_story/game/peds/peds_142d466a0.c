#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d466a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/peds/peds_140a5c860.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/network/network_1419268d0.h"
#include "americas/src/sub_story/game/animation/animation_142d3b160.h"

int32_t sub_142d466a0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t rsi;
    struct s_142d466a0_32 *v1;
    struct s_140a5c9d0_0 *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_142d466a0_33 *v5;

    v1 = (struct s_142d466a0_32 *)sub_1419268d0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140a5c9d0_0 *)sub_140de5ee0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_140a5c9d0(v2, a3);
        v4 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return v4;
        }
        v5 = (struct s_142d466a0_33 *)sub_142d3b160(a3);
        if (v5 != NULL) {
            if ((uint8_t)sub_140a5c9d0(v2, *(uint32_u *)(*(uint64_u *)v5->f0x10_64 + 4)) != 0) {
                return v4;
            }
        }
    }
    return 0;
}
