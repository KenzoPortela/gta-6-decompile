#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa5010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"

int32_t sub_140aa5010(struct s_140aa5010_0 *a1)
{
    uint128_t v1, v2, v3;

    v1 = (uint32_t)(uint64_t)&a1->f0x18_32 ^ a1->f0x18_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0) & u128(0xff0000ff00, 0xff0000ff000000);
    v3 = v2 | v_shuffle32x4(v2, v2, 2, 3, 2, 3);
    return (uint32_t)(v3 | v_shuffle32x4(v3, v3, 1, 1, 1, 1));
}
