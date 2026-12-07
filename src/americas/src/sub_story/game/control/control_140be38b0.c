#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140be38b0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7faf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_140be38b0(void *a1)
{
    struct s_140be38b0_32 *v1;
    uint128_t v2, v3;

    v1 = (struct s_140be38b0_32 *)sub_140d7faf0();
    if (v1 == NULL) {
        sub_144f2b0e0(a1); return;
    }
    v2 = *(uint128_t *)(((v1->f0x29c_8 & 2) != 0 ? (uint64_t)v1 + 208 : (uint64_t)v1 + 32) + 48);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    return;
}
