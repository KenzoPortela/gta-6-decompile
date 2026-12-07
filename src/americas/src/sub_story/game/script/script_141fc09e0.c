#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141fc09e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"

int8_t sub_141fc09e0(struct s_1408b19b0_0 *a1, int32_t a2)
{
    struct s_141fc09e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_141fc09e0_32 *)sub_1408b19b0(a1, (uint32_t)a2);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = v1->f0x40_8;
    }
    return v2;
}
