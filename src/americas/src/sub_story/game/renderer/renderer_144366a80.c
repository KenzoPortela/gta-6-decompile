#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144366a80.h"
#include "americas/src/sub_story/game/camera/camera_140b98130.h"

uint64_t sub_144366a80(struct s_140b98130_0 *a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = sub_140b98130(a1);
    *(uint128_t *)((void *)a1 + 160) = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 176) = *(uint128_t *)a3;
    return v1;
}
