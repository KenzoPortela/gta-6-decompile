#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144372910.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_144372910(struct s_144372910_0 *a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)a1 + 80;
    sub_140004b40(v1);
    v2 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)a2 << 3));
    sub_144d9dab0(v1);
    return v2;
}
