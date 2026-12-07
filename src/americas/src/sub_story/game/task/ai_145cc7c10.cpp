#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145cc7c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403e32e0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/task/ai_141627620.h"

int32_t class_146213c70::vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3)
{
    uint32_t v1;

    v1 = a3->f0x40_32;
    if (v1 == 160 || v1 == 211) {
        return 0;
    }
    return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
}
