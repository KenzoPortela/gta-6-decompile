#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140133fb0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"

uint64_t sub_144fe47a0(struct s_144fe47a0_0 *a1)
{
    uint32_t v1;

    if ((a1->f0xed_8 & 1) != 0) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_140133fb0(v1) != 0) {
            return sub_144de6230(v1);
        }
    }
    return 0;
}
