#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c66e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/network/network_1456c6710.h"

uint64_t sub_1456c66e0(struct s_1456c66e0_0 *a1, void *a2)
{
    if ((uint8_t)sub_1456c6710((void *)a1 + 2896, a2) != 0) {
        a1->f0x124_8 = a1->f0x124_8 | 2;
    }
    return sub_14050ac40(a1, 0);
}
