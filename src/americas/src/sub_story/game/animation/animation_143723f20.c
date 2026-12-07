#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143723f20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"

int8_t class_1464f39b0__vf4(void)
{
    struct s_143723f20_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14ab769a0;
    if (v1 != NULL) {
        v2 = sub_140083270(v1->f0x18c_32);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
