#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143736760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1419ebec0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int8_t sub_143736760(uint64_t a1, struct s_143736760_1 *a2, struct s_145224ba0_1 *a3)
{
    uint8_t local_58[44];

    sub_145224aa0(local_58, a3);
    return sub_1419ebec0(a2->f0x20_64, a2->f0x9c_32, *(uint32_u *)&local_58[40]);
}
