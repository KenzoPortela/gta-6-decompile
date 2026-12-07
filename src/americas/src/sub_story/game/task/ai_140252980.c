#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140252980.h"

int8_t sub_140252980(struct s_140252980_0 *a1)
{
    uint8_t v1;

    v1 = 1;
    if (a1->f0x1600_32 == 1000) {
        if (a1->f0x1604_32 == 0) {
            v1 = a1->f0x160c_32 != 0;
        }
    }
    return v1;
}
