#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_14092c3f0.h"

void sub_1455b4060(struct s_1455b4060_0 *a1)
{
    uint64_t v1;
    struct s_1455b4060_32 *v2;
    uint128_t v3, v4;

    v1 = 0;
    do {
        if (*(uint32_u *)((void *)a1 + (v1 << 2) + 1368) == 0) goto continue_1455b407a;
        v2 = (struct s_1455b4060_32 *)sub_140591f60(*(uint64_u *)&g_14999abf0, *(uint32_u *)&g_14999aa88);
        if (v2 == NULL) break;
        ((__regs_t (*)(FD_ANYARGS))sub_140592410)(v2, sub_14092c3f0(*(uint32_u *)&g_14abbef40, f32_to_i64_trunc(v2->f0x0_f32 * 2000.0f)),   &v3);
        v4 = (uint32_t)v3;
        a1->f0xaa4_64 = v_fmul32x4(v_fmul32x4((uint128_t)a1->f0xd0_64, (uint128_t)*(uint64_u *)&g_14999aa80), v_shuffle32x4(v4, v4, 0, 0, 0, 0));
        break;
    continue_1455b407a:
        v1 = v1 + 1;
    } while (v1 != 104);
    return;
}
