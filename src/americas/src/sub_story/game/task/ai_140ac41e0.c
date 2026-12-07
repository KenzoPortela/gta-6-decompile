#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ac41e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145efec90.h"
#include "americas/src/sub_story/game/network/network_145efed00.h"

void sub_140ac41e0(struct s_140ac41e0_0 *a1)
{
    uint16_t v1, v3, v5, v6;
    uint64_t v2, v7;
    void *v4;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x8_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = a1->f0x2a_16;
    if (v5 != 0) {
        sub_145efec90(a1->f0x20_64, v5);
    }
    v6 = a1->f0x1a_16;
    if (v6 != 0) {
        sub_145efed00(a1->f0x10_64, v6);
    }
    if (a1->f0xa_16 != 0) {
        v7 = a1->f0x0_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}
