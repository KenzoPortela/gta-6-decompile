#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1417880a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/streaming/streaming_1417880e0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

uint64_t class_146714550::vf95(struct class_1462e6510 *a2)
{
    return ((uint64_t)(sub_1417880b0(((struct class_1466597a0 *)(this->f0xa8_64)), a2)));
}

struct s_1417880b0_16 *sub_1417880b0(struct s_1417880e0_1 *a1, struct s_1417880b0_1 *a2)
{
    struct s_1417880b0_16 *v1;

    sub_1417880e0(a2, a1);
    v1 = (struct s_1417880b0_16 *)sub_144e371c0(a2->f0x9c_32);
    v1->f0x62_8 = 1;
    return v1;
}
