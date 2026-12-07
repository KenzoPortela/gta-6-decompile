#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456acc10.h"
#include "americas/src/sub_story/game/audio/audio_140008b80.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/text/text_145268610.h"

uint64_t sub_1456acc10(struct s_1456acc10_0 *a1, struct s_1456acc10_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = VCALL(a2, 1)(a2);
    if ((uint32_t)v1 == 4 && a2->f0xc_8 == 1) {
        v2 = a2->f0x8_32;
        v1 = sub_145268610();
        if (v2 == (uint32_t)v1) {
            a1->f0xa3_8 = 0;
        }
    }
    return v1;
}
