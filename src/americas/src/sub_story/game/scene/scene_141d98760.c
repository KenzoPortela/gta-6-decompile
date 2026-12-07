#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d98760.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d98760(struct s_141d98760_0 *a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(2, 0x3880);
    if (a2 != 0) {
        memcpy(v2, v1, (uint64_t)a2 << 1);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = 7232;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
