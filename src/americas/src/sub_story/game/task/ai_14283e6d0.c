#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283e6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_14205c4b0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"

uint64_t sub_14283e6d0(struct s_14283e6d0_0 *a1)
{
    struct s_14283e6d0_32 *v1;
    struct s_14283e6d0_33 *v2;
    struct s_142234020_0 *v3;
    uint32_t v4;
    uint64_t v5;
    uint64_t local_18;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_14283e6d0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_14501bf10(v1) != 0) {
            v2 = (struct s_14283e6d0_33 *)v1->f0x898_64;
            v3 = (struct s_142234020_0 *)sub_1450718b0(a1, 1);
            if (v3 != NULL) {
                sub_142234020(v3, &local_18, v2->f0xfa_8);
                v4 = *(uint32_u *)&g_14a9b3f50;
                v5 = sub_1452d2970(sub_14501bc50(local_18), 0, 0.5f, v4);
                return v5;
            }
        }
    }
    return 0;
}
