#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c89e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/system/system_145979180.h"

void sub_141c89e40(struct s_145979180_1 *a1, struct s_141c89e40_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    if ((uint8_t)sub_1406618e0(*(uint32_u *)(a2->f0x150_64 + 12), 8) != 0) {
        v1 = sub_145979180(a2, a1, 0);
        v2 = (uint32_t)v1 & 0xffff;
        if (v2 != 0) {
            if (v2 < a2->f0x158_16) {
                a2->f0x158_16 = v1;
            }
        }
    }
    return;
}
