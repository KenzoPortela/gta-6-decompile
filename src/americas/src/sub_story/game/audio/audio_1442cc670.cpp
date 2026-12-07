#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442cc670.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/task/ai_1402b5680.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/peds/peds_140e789b0.h"
#include "americas/src/sub_story/game/audio/audio_141d048a0.h"
#include "americas/src/sub_story/game/peds/peds_142bf2400.h"

void class_1465cd150::vf9(struct s_1401a3360_32 *a2, uint64_t a3, struct s_140e77940_0 *a4)
{
    uint64_t v1;
    uint32_t v2;

    if (a2->f0xc_32 != 2) {
        v1 = sub_142bf2420(a4);
        v2 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(uint8_t)sub_140e789b0((uint32_t)v1) << 2) + 8);
        sub_1402b5680(a2, v2); return;
    }
    return;
}
