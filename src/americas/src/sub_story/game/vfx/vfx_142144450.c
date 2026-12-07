#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142144450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

float sub_142144450(struct s_142144450_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_144f3aef0(a1->f0x9c_32);
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = sub_1450e52e0(v2 + 16, 45);
            v1 = as_u32((float)(int64_t)(uint64_t)(uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v3, 45)   * 0.001f);
        }
    }
    return as_f32(v1);
}
