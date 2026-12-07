#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2f0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2f570.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"

int32_t sub_140d2f0f0(struct s_140d2f0f0_0 *a1)
{
    struct s_140d2f0f0_32 *v1;
    struct s_14089f170_0 *v2;
    uint8_t v3;
    uint32_t v4, v5;
    uint64_t local_28;

    v1 = (struct s_140d2f0f0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14501bf10(v1) != 0) {
        v2 = (struct s_14089f170_0 *)sub_1450718b0(a1, 1);
        if (v2 != NULL) {
            v3 = *(uint8_t *)(v1->f0x898_64 + 250);
            sub_140d2f570(v2, &local_28, v3);
            v4 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_1452d2970(sub_14501bc50(local_28), 0, 0.5f, v4) == 0) {
                return 0;
            }
            v5 = (uint32_t)sub_142232f50(v2, v3);
            return v5;
        }
    }
    return 0;
}
