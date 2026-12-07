#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142073eb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_144a2a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"

int32_t sub_142073eb0(struct s_142073eb0_0 *a1)
{
    struct s_142073eb0_32 *v1;
    struct s_142073eb0_34 *v2;
    uint64_t v3, v4, v9;
    uint128_t v5, v6;
    bool v7;
    uint8_t v8;
    uint8_t local_38[32];

    v1 = (struct s_142073eb0_32 *)sub_1450ed6c0(a1->f0x9c_32);
    if (v1 != NULL && v1->f0x14c_8 != 0) {
        v2 = (struct s_142073eb0_34 *)v1->f0x10_64;
        if (v2 != NULL) {
            if (v2->f0x30_8 == 3) {
                return 0;
            }
            if (a1->f0x38_64 != 0) goto L_142073ed9;
            return 0;
        }
    }
    if (a1->f0x38_64 == 0) {
        return 0;
    }
L_142073ed9:
    v3 = a1->f0x20_64 + 80;
    v4 = *(uint64_u *)v3;
    if ((v4 >> 22) & 1) {
        if ((uint8_t)sub_1451f9a70(v4) == 0) {
            return 0;
        }
        if (a1->f0xc0_16 == 12 || a1->f0xc2_16 == 12) {
            if ((uint8_t)sub_144a2a7f0(a1) == 0) {
                return 0;
            }
            v4 = *(uint64_u *)v3;
        }
    }
    if ((v4 >> 16) & 1) {
        return 0;
    }
    class_1462e6510__vf70((struct class_1462e6510 *)a1, local_38);
    v5 = v_fsub32x4(*(uint128_t *)&local_38[16], *(uint128_u *)local_38);
    v6 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
    if (0.35f > as_f32((uint32_t)v5) && 0.35f > as_f32((uint32_t)v6)) {
        return 0;
    }
    v7 = 0.35f > as_f32((uint32_t)v5);
    v8 = 0.35f > as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2));
    if ((v8 & (0.35f > as_f32((uint32_t)v6))) != 0 || (v7 & v8) != 0) {
        return 0;
    }
    v9 = sub_144f4e390(a1, 8);
    return v9;
}
