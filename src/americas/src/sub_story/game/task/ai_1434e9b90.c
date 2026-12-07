#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434e9b90.h"
#include "americas/src/sub_story/game/control/control_140d26d90.h"
#include "americas/src/sub_story/game/frontend/frontend_141616d10.h"

int32_t sub_1434e9b90(struct s_1434e9b90_0 *a1)
{
    struct s_1434e9b90_32 *v1;
    uint32_t v2;

    v1 = (struct s_1434e9b90_32 *)a1->f0x2c0_64;
    if (v1 == NULL || v1->f0x965_8 == 0 || (a1->f0xd0_32 & 0x1fc0000) != 0x1c0000) {
        v2 = 0;
    } else {
        v2 = (int16_t)a1->f0x3b6_16;
    }
    return v2;
}
