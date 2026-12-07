#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c43b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_145c43b40(struct s_145c43b40_0 *a1, uint32_t a2)
{
    struct s_145c43b40_0 *v1;
    uint64_t v2, v3, v4, v6;
    struct s_1450cb0e0_0 *v5;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a1;
    v2 = (uint64_t)a2 * 56;
    for (;;) {
        v1->f0x1c_32 = 0;
        v3 = v1->f0x20_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0xc_32 = 0;
        v4 = v1->f0x10_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v5 = (struct s_1450cb0e0_0 *)v1->f0x0_64;
        if (v5 != NULL) {
            sub_1450cb0e0(v5, v1);
        }
        v1->f0x0_64 = 0;
        v1 = (void *)v1 + 56;
        v6 = v2 - 56;
        if (v2 == 56) break;
        v2 = v6;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
