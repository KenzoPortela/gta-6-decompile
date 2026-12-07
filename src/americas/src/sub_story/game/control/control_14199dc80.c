#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14199dc80.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/network/network_141bc33c0.h"

void sub_14199dc80(struct s_14199dc80_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_14199dc80_32 *v4;

    if ((a2 & 0xfffffff7) != 4) {
        return;
    }
    v1 = a1->f0x143c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint32_t)a3 ^ 3;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(a1->f0x1440_64 + (v3 << 3));
        if (v4->f0x50_8 == 1) {
            sub_141bc33c0(a1, v4, v2);
        }
        v3 = v3 + 1;
        if (v1 == v3) break;
    }
    return;
}
