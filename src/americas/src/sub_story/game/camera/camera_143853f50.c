#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143853f50.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"

void sub_143853f50(uint32_t a1, uint64_t a2)
{
    struct s_143853f50_32 *v1;
    struct s_143853f50_33 *v2;
    uint128_t v3, v4;
    float v5;
    uint64_t local_18;

    v1 = (struct s_143853f50_32 *)sub_144dd1230(a1);
    if (v1 == NULL || (v1->f0x10_8 & 1) == 0) {
        v2 = (struct s_143853f50_33 *)sub_144d9f7c0(a1);
        if (v2 == NULL) {
            return;
        }
        sub_141083180(v2->f0x8_64, &local_18, (void *)v2 + 5264, v2->f0x1318_32);
        v3 = local_18;
        v4 = v_fmul32x4(v3, v3);
        v5 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))));
        if (v5 > 1.0f) {
            return;
        }
        if (v5 > 0.0f) {
            return;
        }
    }
    return;
}
