#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c10.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70c0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"

void sub_142eb5c10(struct s_142eb5c10_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2;

    if (a1->f0xec_32 != 3) {
        return;
    }
    if (a1->f0xf4_32 == 0) {
        a1->f0xf4_32 = (uint32_t)sub_144e4ba80() + 0xea60;
    }
    v1 = ((uint32_t)sub_144e4ba80() | 1) - a2;
    v2 = a2 == 0 ? a2 : v1;
    if (((v2 < 3000) & (a3 ^ 1)) == 0) {
        a1->f0xf4_32 = a1->f0xf4_32 + v2;
    }
    return;
}
