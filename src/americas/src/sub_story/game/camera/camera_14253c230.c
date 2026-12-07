#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14253c230.h"
#include "americas/src/sub_story/game/scene/scene_14159ebd0.h"

void sub_14253c230(struct s_14253c230_0 *a1)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_18;

    v1 = a1->f0x20_32;
    v2 = a1->f0x28_64;
    local_18 = *(uint128_t *)((void *)a1 + 16);
    sub_14159ebd0(a1->f0x0_64, &local_18, v1, v2);
    return;
}
