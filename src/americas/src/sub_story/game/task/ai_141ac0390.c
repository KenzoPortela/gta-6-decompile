#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141ac0390.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/control/control_1409cad90.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"

void sub_141ac0390(struct class_146306870 *a1)
{
    uint16_t v1, v2;
    struct s_14501e9e0_0 *v3;
    uint64_t v4;

    v1 = a1->f0x30_16;
    if (v1 != 0) {
        memset(a1->f0x28_64, 0, (uint32_t)v1 << 3);
    }
    v2 = a1->f0x40_16;
    if (v2 != 0) {
        v3 = (struct s_14501e9e0_0 *)a1->f0x38_64;
        v4 = (uint32_t)v2 << 4;
        do {
            sub_14501e9e0(v3);
            v3 = (void *)v3 + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    return;
}
