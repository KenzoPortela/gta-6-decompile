#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c59fd0.h"
#include "americas/src/sub_story/game/task/ai_14045ed90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143c59fd0(struct s_143c59fd0_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        if (a1->f0xa_16 != 0) {
            v2 = a1->f0x0_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint64_u *)(a1->f0x0_64 + (v3 << 3));
        if (v5 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
            v4 = a1->f0x8_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (a1->f0xa_16 != 0) {
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
