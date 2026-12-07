#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d01ea0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d01ea0(struct s_141d01ea0_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(16, (int64_t)a2 << 4);
    if (a3 != 0) {
        memcpy(v2, v1, (uint64_t)a3 << 4);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
