#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff90f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140072ed0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t sub_141ff90f0(struct s_141ff90f0_0 *a1, struct s_141ff90f0_1 *a2)
{
    uint32_t v1, v3;
    struct s_144e40a00_0 *v2;
    uint128_t v4, v5, v6;
    struct s_141ff90f0_32 *v7;
    uint64_t v8;
    uint128_t local_28;

    v1 = a2->f0x9c_32;
    v2 = (struct s_144e40a00_0 *)sub_1450bb780(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_144e40a00(v2, &local_28);
        v4 = local_28;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (!(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
            return 0;
        }
        v3 = a2->f0x9c_32;
    }
    v7 = (struct s_141ff90f0_32 *)sub_144eb3640(v3);
    if (v7 == NULL) {
        return 0;
    }
    v8 = sub_140383930(v7->f0x3e9c_32);
    if (v8 == a1->f0x8_64) {
        return 1;
    }
    return 0;
}
