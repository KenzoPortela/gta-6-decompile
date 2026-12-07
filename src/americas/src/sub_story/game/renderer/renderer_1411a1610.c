#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a1610.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1411a1610(struct s_1411a1610_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144d9c140(4, (int64_t)a2 << 2);
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        memcpy(v2, v1, (uint64_t)a3 << 2);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
