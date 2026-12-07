#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e5ed0.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"

void sub_1405e5ed0(uint8_t a1, uint32_t a2)
{
    struct s_1405e5ed0_32 *v1;

    if (a1 == 4) {
        v1 = (struct s_1405e5ed0_32 *)sub_1405e5f00(a2);
        if (v1 != NULL) {
            v1->f0x1da_8 = v1->f0x1da_8 | 0x20;
        }
    }
    return;
}
