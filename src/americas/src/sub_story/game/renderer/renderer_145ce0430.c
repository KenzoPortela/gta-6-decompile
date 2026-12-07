#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0430.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ce0430(struct s_145ce0430_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6;

    v1 = a2;
    v2 = a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 4);
    v4 = sub_144d9c140(8, v3);
    v5 = 0;
    do {
        v6 = (void *)(v4 + v5);
        if (v6 != NULL) {
            *(uint128_u *)v6 = 0;
            *(uint32_u *)(v6 + 16) = 0;
        }
        v5 = v5 + 24;
    } while (v3 != v5);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}
