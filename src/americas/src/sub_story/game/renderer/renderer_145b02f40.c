#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b02f40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"

void sub_145b02f40(struct s_1451d1b40_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint128_t v1, v5;
    void *v2, *v3, *v4;
    uint8_t local_18[24];

    v1 = a5;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v2 != NULL) {
        v3 = v2 + 0x126e4;
        v4 = v2 + 0x126e8;
    } else {
        v3 = (void *)&g_14a9438cc;
        v4 = (void *)&g_14a9438d0;
    }
    v5 = (uint64_t)v_sitof32x4(insert128((uint128_t)*(uint32_u *)v3, *(uint32_u *)v4, 32, 32));
    *(uint128_t *)local_18 = v_fround_rtz32x4(v_fmuladd32x4(v_shuffle64x2(v5, v5, 0, 0), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), a4, 0, 1, 4, 3), v1, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    *(uint64_u *)&local_18[16] = 0x3f80000000000000;
    sub_1451d1b40(a1, local_18);
    return;
}
