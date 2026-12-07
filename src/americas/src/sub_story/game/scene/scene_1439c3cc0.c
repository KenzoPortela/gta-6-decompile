#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c3cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"

void sub_1439c3cc0(struct s_1439c3cc0_0 *a1)
{
    uint32_t v1;
    uint128_t v2;
    uint64_t v3, v4;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x18_32;
    v2 = *(uint32_u *)(a1->f0x10_64 + 84);
    v3 = a1->f0x0_64 + ((uint32_t)((uint64_t)a1->f0x8_8 * 5) << 4);
    v4 = *(uint64_u *)(v3 + 944);
    local_18 = *(uint128_t *)(v3 + 896);
    local_28 = *(uint128_t *)(v3 + 880);
    sub_140f792f0(&local_28, &local_18, v4, v2, v1, 0);
    return;
}
