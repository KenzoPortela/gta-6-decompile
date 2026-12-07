#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df110.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_1428df110(uint64_t a1, struct s_1428df110_1 *a2)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = v2 + 24;
    v4 = (uint64_t)v1 * 40;
    do {
        sub_144fefc30(v3);
        if (*(uint16_u *)(v3 - 6) == 0) goto continue_b5;
        v5 = *(uint64_u *)(v3 - 16);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b5:
        v3 = v3 + 40;
        v4 = v4 - 40;
    } while (v4 != 0);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
