#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144357430.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

void *sub_144357430(struct s_144357430_0 *a1, void *a2)
{
    uint128_t v1;

    v1 = (uint32_t)-(int32_t)(a1->f0x18_16 < 2);
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), u128(0xbf800000, 0x0), u128(0x3f800000, 0x0));
    return a2;
}
