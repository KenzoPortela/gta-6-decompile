#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2e1e0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d2e1e0(struct s_145d2e1e0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x0_64;
    v2 = sub_144d9c140(16, 96);
    if (v2 != 0) {
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        *(uint8_t *)(v2 + 32) = 0;
        *(v256_u *)(v2 + 48) = v256(0, 0, 0, 0);
        *(uint8_t *)(v2 + 80) = 0;
    }
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = 2;
    a1->f0x0_64 = v2;
    return;
}
