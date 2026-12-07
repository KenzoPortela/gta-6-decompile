#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1437347e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_143734750.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

int8_t class_1464ee5f0::vf6(struct s_14004dc20_0 *a2)
{
    struct s_1437347e0_32 *v1;
    struct s_1437347e0_34 *v2;
    float v3, v5;
    uint64_t v4, v6;

    v1 = (struct s_1437347e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1437347e0_34 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1616))), 109);
        if (v2 != NULL) {
            v3 = *(float_u *)&g_14a02db3c;
            v4 = *(uint64_u *)&g_146df5b88;
            v5 = (*(float_u *)&g_14a02db40 - v3) * 3.051851e-5f;
            v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            *(uint64_u *)&g_146df5b88 = v6;
            v2->f0x1f1_8 = 1;
            v2->f0x1f4_f32 = f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), v5, v3);
            return 1;
        }
    }
    return 0;
}
