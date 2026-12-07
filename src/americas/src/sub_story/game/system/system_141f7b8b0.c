#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f7b8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

float sub_141f7b8b0(struct s_141f7b8b0_0 *a1, struct s_141f7b8b0_1 *a2)
{
    uint32_t v1;
    uint8_t local_38[32];

    if (a1 == NULL) {
        v1 = 0;
    } else if (a1->f0x30_8 != 3) {
        *(uint64_u *)local_38 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_38[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_38[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_38[24] = 0xff7fffffff7fffff;
        sub_144f412b0(a1, local_38);
        v1 = as_u32(a2->f0x8_f32 - *(float_u *)&local_38[8]);
    } else {
        v1 = 0x3f800000;
    }
    return as_f32(v1);
}
