#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412d8790.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"

uint64_t sub_1412d8790(struct s_1412d8790_0 *a1)
{
    uint32_t v1, v2;
    void *v3;

    v1 = atomic_add32((uint64_t)&a1->f0x14_32, 0xffffffff);
    v2 = v1 - 1;
    v3 = *(ptr_u *)&g_146c32280;
    return VCALL(v3, 2)(v3, a1, v2);
}
