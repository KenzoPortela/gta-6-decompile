#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14210bb80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/animation/animation_145541130.h"

void sub_14210bb80(struct s_14210bb80_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint128_t v2;
    uint8_t local_59;
    uint8_t local_58[60];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e3fa30(v1) == 0) {
        return;
    }
    if ((uint8_t)sub_144e23920(v1) == 0 && (a2 & 1) == 0) {
        if ((uint8_t)sub_14506d5a0(v1) != 0) {
            sub_145541130();
            v2 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_58[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_58[32] = v2;
            *(ptr_u *)local_58 = local_58;
            *(uint32_u *)&local_58[8] = 8;
            *(uint32_u *)&local_58[24] = 0;
            *(uint8_t *)&local_58[28] = 0;
            *(uint64_u *)&local_58[16] = 0xffffffff00000000;
            *(uint32_u *)&local_58[56] = 0;
            sub_1451eda70(local_58);
            sub_140332520(a1, local_58);
            local_59 = 0;
            sub_142c62cc0(a1, &local_59, local_58);
        }
    }
    return;
}
