#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ea88e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/network/network_145eaa4c0.h"

uint64_t sub_145ea88e0(struct s_145ea88e0_0 *a1, struct s_145ea88e0_1 *a2, struct s_145ea88e0_2 *a3)
{
    uint32_t v1;

    v1 = a3->f0x2d8_32;
    if (a2->f0x2d8_32 != v1) {
        a1->f0x50_32 = v1;
        return ((uint64_t (*)(FD_ANYARGS))sub_145eaa4c0)(a1);
    }
    return   v1;
}
