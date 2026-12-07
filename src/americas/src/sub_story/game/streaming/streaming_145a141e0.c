#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a141e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"

int8_t sub_145a141e0(struct s_145a141e0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x30_8 == 3) {
        v1 = sub_140dcf140(a1->f0x9c_32);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}
