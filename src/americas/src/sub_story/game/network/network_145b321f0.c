#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b321f0.h"
#include "americas/src/sub_story/game/network/network_141d61420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b321f0(struct s_145b321f0_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v5, v6, v7;
    void *v4;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x18_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    if (a1->f0x32_16 != 0) {
        v5 = a1->f0x28_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v6 = a1->f0x10_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    sub_141d61420(a1);
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
