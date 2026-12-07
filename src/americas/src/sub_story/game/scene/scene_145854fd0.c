#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145854fd0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/scene/scene_145855030.h"

void sub_145854fd0(void *a1, uint32_t a2)
{
    struct s_145854fd0_32 *v1;
    uint128_t v2, v3;

    *(uint128_t *)a1 = 0;
    v1 = (struct s_145854fd0_32 *)sub_145855030(a2);
    if (v1 != NULL) {
        v2 = *(uint128_t *)(((v1->f0x29c_8 & 2) != 0 ? (uint64_t)v1 + 208 : (uint64_t)v1 + 32) + 48);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    }
    return;
}
