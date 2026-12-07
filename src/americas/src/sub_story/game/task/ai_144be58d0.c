#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be58d0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/task/ai_140f139d0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"

void sub_144be58d0(uint32_t a1)
{
    struct s_144be58d0_32 *v1;
    int32_t v2;
    int64_t v3;
    uint64_t v4, v5;
    void *v6, *v7;

    v1 = (struct s_144be58d0_32 *)sub_1413975d0(a1);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x61_8 & 0x10) == 0) {
        return;
    }
    v2 = v1->f0x24_32 - 1;
    if (v2 < 0) {
        sub_140f139d0(v1); return;
    }
    v3 = (uint64_t)(uint32_t)v2 + 1;
    v4 = ~(uint64_t)(uint32_t)v2 << 3;
    for (;;) {
        v5 = v3 << 3;
        v6 = *(ptr_u *)(v1->f0x28_64 + v5 - 8);
        if (v6 == NULL) goto continue_b8;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 3))(v6, 108)   != 0) {
            VCALL(v6, 0)(v6, 1);
            v7 = (void *)(v1->f0x28_64 + v5);
            memmove(v7 - 8, v7, v4 + ((uint64_t)v1->f0x24_32 << 3));
            v1->f0x24_32 = v1->f0x24_32 - 1;
        }
    continue_b8:
        if (v3 > 1) {
            v3 = v3 - 1;
            v4 = v4 + 8;
        } else {
            break;
        }
    }
    sub_140f139d0(v1); return;
}
