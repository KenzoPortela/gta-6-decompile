#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141f9d830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2300.h"
#include "americas/src/sub_story/game/task/ai_1403e32e0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"

int8_t class_146283270::vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3)
{
    if (a3->f0x40_32 != 9) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    if (a3->f0xd0_32 != 130) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    return 1;
}
