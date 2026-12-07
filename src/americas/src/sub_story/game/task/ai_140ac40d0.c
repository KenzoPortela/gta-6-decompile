#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ac40d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140ac40d0(struct s_140ac40d0_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v5, v6;
    void *v4;

    v1 = a1->f0x20_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x18_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x20_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if (a1->f0x22_16 != 0) {
        v5 = a1->f0x18_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x12_16 != 0) {
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}
