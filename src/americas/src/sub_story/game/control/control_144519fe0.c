#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144519fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_144519fe0(uint8_t a1, float a2)
{
    struct s_144519fe0_32 *v1;

    v1 = (struct s_144519fe0_32 *)sub_1404b0330(a1);
    if (__builtin_expect(!!(50.0f >= a2 && a2 >= 1.0f && v1 != NULL), 1)) {
        *(float_u *)(sub_144da6540(v1->f0x9c_32) + 408) = a2;
    }
    return;
}
