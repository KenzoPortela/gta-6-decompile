#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aaa810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"

void sub_142aaa810(struct s_142aaa810_0 *a1)
{
    void *v1;
    uint128_t v2, v3;
    uint128_t local_28;

    v1 = (void *)sub_144dd30b0(a1->f0x9c_32);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 40))(v1)   != 0) {
            sub_144f3d320(v1); return;
        }
    }
    v2 = *(uint128_t *)((void *)a1 + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_28 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    sub_144ea5f40(&local_28);
    return;
}
