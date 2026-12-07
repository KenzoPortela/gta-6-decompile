#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14321c8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14321c8a0(struct s_14321c8a0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    v1 = a1->f0x94_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x98_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x94_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    a1->f0x94_32 = 0;
    v5 = a1->f0x98_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x98_64 = 0;
    a1->f0x90_32 = 0;
    return;
}
