#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14253c5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141706d20.h"

uint64_t sub_14253c5f0(struct s_14253c5f0_0 *a1)
{
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)((void *)a1 + 48);
    local_28 = *(uint128_t *)((void *)a1 + 32);
    local_38 = *(uint128_t *)((void *)a1 + 16);
    return sub_141707f00(a1->f0x0_64, a1->f0x8_64, &local_38, &local_28, &local_18);
}
