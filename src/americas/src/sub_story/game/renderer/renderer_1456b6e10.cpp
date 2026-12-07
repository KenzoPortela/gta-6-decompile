#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b6e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14038c920.h"

uint64_t class_1463cd2d0::vf2(struct s_1400016d0_33 *a2)
{
    return sub_1456b6e20(this, a2);
}

uint64_t sub_1456b6e20(struct class_1463cd2d0 *a1, struct s_1456b6e20_1 *a2)
{
    a1->f0x1ca0_32 = a2->f0x1ca0_32;
    return ((uint64_t)(sub_14038c920(((struct class_1463cd390 *)(a1)), a2)));
}
