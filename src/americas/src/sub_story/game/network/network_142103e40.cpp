#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142103e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"
#include "americas/src/sub_story/game/task/ai_144ed2720.h"

int8_t class_146643c10::vf4()
{
    struct s_142103e40_32 *v1;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v4, v6;
    float v5;
    uint128_t local_28;

    v1 = (struct s_142103e40_32 *)sub_144ed2720(((struct class_1465b7930 *)(sub_144ed2680())));
    if (v1 != NULL) {
        v2 = (struct s_144e40a00_0 *)sub_144db7a10(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_144e40a00(v2, &local_28);
            v3 = local_28;
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = this->f0x10_f32;
            v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            return v5 * v5 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        }
    }
    return 0;
}
