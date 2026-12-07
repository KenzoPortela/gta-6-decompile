#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142008360.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/network/network_141d66670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142008360(struct s_142008360_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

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
        v5 = *(ptr_u *)(a1->f0x0_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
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
