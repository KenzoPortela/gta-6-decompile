#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402eca50.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"

int8_t sub_1402eca50(void)
{
    struct s_1402eca50_32 *v1;
    struct s_1402eca50_33 *v2;
    struct s_1402eca50_34 *v3;
    struct s_1402eca50_35 *v4;

    v1 = *(ptr_u *)&g_149edb170;
    if (v1 != NULL && (v1->f0x94_8 & 1) != 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149edb178;
    if (v2 != NULL && (v2->f0x94_8 & 1) != 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_149edb180;
    if (v3 == NULL || (v3->f0x94_8 & 1) == 0) {
        v4 = *(ptr_u *)&g_149edb188;
        if (__builtin_expect(!!(v4 == NULL || (v4->f0x94_8 & 1) == 0), 1)) {
            return 1;
        }
    }
    return 0;
}
