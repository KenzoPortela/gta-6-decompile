#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"

void sub_140071eb0(struct s_140071eb0_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3;

    v1 = a2 - 8;
    v2 = a1->f0x3c_32 - 1;
    v3 = (v2 << 3) + a1->f0x40_64;
    if (v3 != (uint64_t)v1) {
        *(uint64_u *)v1 = *(uint64_u *)v3;
        v2 = a1->f0x3c_32 - 1;
    }
    a1->f0x3c_32 = v2;
    return;
}
