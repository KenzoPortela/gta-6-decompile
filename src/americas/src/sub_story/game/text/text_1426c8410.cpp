#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426c8410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403e32e0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/control/control_1426b9210.h"

int8_t class_14628bfd0::vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3)
{
    if (a3->f0x40_32 != 9) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    if ((int32_t)a3->f0xd0_32 > 266) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    return 1;
}
