#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1445175b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8490.h"
#include "americas/src/sub_story/game/streaming/streaming_142b31b90.h"

int32_t sub_1445175b0(uint32_t a1, uint32_t a2)
{
    struct s_1445175b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1445175b0_32 *)sub_142b31b90(*(uint64_u *)sub_1419f8490(), a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x4_32;
    }
    return v2;
}
