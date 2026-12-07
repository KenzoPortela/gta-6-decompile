#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a19240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_14515da50.h"

void sub_144a19240(struct s_144a19240_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4, uint32_t a5)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    uint8_t local_68[29];

    if (a1 != NULL) {
        v1 = sub_144ec2d10(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = a5;
            v3 = (void *)(v1 + 120);
            *(uint128_u *)&local_68[13] = 0;
            *(uint128_t *)local_68 = 0;
            sub_14515da50(v3, local_68);
            *(uint64_u *)local_68 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), 0x3f800000bf7d70a4), v_shuffle32x4(0xbf7d70a4, a3, 0, 4, -1, -1), v_shuffle32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32), 0x3f80000000000000, 0, 5, 6, 7));
            *(uint8_t *)&local_68[28] = a4;
            *(uint32_u *)&local_68[8] = v2;
            sub_1410488a0(v3, local_68);
        }
    }
    return;
}
