#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142042d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/audio/audio_1440c7830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_142042d30(struct class_1464a7070 *a1, struct s_142feecc0_0 *a2)
{
    struct s_144fa46c0_1 *v1;
    struct s_144fa46c0_0 *v2;
    struct s_1400ff2c0_3 *v3;
    struct s_142042d30_32 *v4;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = (struct s_144fa46c0_1 *)a1->f0xa28_64;
    v2 = *(ptr_u *)&g_14ab7f650;
    v3 = (struct s_1400ff2c0_3 *)sub_144fa45a0(a1);
    local_58 = 0;
    v4 = (struct s_142042d30_32 *)sub_144fa46c0(v2, v1, a2, v3, __unset(stack_28), __unset(stack_30));
    if (v4 != NULL) {
        if ((v4->f0xa4_8 & 1) != 0) {
            if ((uint8_t)sub_1440c7830(&local_48, local_38) != 0) {
                *(uint128_t *)((void *)a1 + 2896) = local_48;
            }
        }
    }
    return;
}
