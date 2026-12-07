#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e69e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_1411ba140.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"

void class_1466582e0::vf193()
{
    struct s_145e69e10_32 *v1;
    struct s_140004b40_0 *v2;
    uint32_t v3, v4;
    struct s_145e69e10_33 *v5;
    uint128_t v6, v7;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_145e69e10_32 *)this->f0x10_64;
    v2 = (struct s_140004b40_0 *)sub_141223540(v1->f0x9c_32, 1);
    v3 = v1->f0x9c_32;
    if (v2 == NULL) {
        v4 = v3;
    } else if ((uint8_t)sub_144db7b40(v3) != 0) {
        sub_1412dd3d0(v2, 13, 1);
        v4 = v1->f0x9c_32;
    } else {
        v4 = v3;
    }
    v5 = (struct s_145e69e10_33 *)sub_144dd1230(v4);
    sub_1411b42f0(v1, &local_38, local_28, 0);
    if (v5 != NULL) {
        v6 = v_shuffle32x4(v_fmul32x4(local_38, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (!(-1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) && (v5->f0x10_8 & 1) != 0) {
            return;
        }
    }
    sub_1412dd3d0(v2, 15, 0); return;
}
