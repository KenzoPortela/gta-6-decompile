#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420097e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140392b40.h"
#include "americas/src/sub_story/game/stats/stats_1407e4b30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1420097e0(struct s_1420097e0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    sub_140004b40(a1);
    if ((uint8_t)sub_140392b40(a1) != 0) {
        v1 = 0;
    } else {
        v2 = sub_1407e4b30(a1->f0xed8_32, a1->f0xef8_32);
        v3 = sub_1407e4b30(a1->f0x1dd8_32, a1->f0x1df8_32);
        v1 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)v2);
    }
    sub_144d9dab0(a1);
    return v1;
}
