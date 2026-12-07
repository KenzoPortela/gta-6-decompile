#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143257e60.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143257e60(uint64_t a1, struct s_143257e60_1 *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = (uint64_t)v1 * 48;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (*(uint16_u *)(v5 + 42) == 0) goto continue_b5;
        v6 = *(uint64_u *)(v5 + 32);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b5:
        v4 = v4 + 48;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
