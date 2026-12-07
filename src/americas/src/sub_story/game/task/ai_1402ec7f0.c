#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402ec7f0.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"

int8_t sub_1402ec7f0(void)
{
    struct s_1402ec7f0_32 *v1;
    struct s_1402ec7f0_33 *v2;

    v1 = *(ptr_u *)&g_149edb190;
    if (v1 == NULL || (v1->f0x94_8 & 1) == 0) {
        v2 = *(ptr_u *)&g_149edb198;
        if (__builtin_expect(!!(v2 == NULL || (v2->f0x94_8 & 1) == 0), 1)) {
            return 1;
        }
    }
    return 0;
}
