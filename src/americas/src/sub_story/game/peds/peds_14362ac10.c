#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14362ac10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/peds/peds_145297970.h"

int32_t sub_14362ac10(struct s_14362ac10_0 *a1, struct s_1431fd110_0 *a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_24[4];

    if ((uint8_t)sub_144ddb170(a1->f0x0_16) == 0) {
        sub_1431fd110(a2, local_24, 0xd257b643);
        sub_140426f90(a1, local_24);
        sub_144ea5460(local_24);
        v1 = (uint64_t)a3 * 3 + 4;
    } else {
        if (a3 == 0) {
            v2 = *(uint32_u *)&g_14abbef40;
            a1->f0x4_32 = v2;
            return v2;
        }
        v1 = 7;
    }
    sub_145297970(a1, v1);
    v2 = *(uint32_u *)&g_14abbef40;
    a1->f0x4_32 = v2;
    return v2;
}
