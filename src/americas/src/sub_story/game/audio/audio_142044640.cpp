#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142044640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_1464fcc50::vf4(struct s_1400fabc0_1 *a2)
{
    struct s_1417a0950_0 *v1;
    struct s_142044640_32 *v2;
    struct s_142044640_33 *v3;
    uint32_t v4, v5;
    uint64_t v6;

    v1 = (struct s_1417a0950_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    v2 = (struct s_142044640_32 *)sub_14047ce60(((struct s_14004dc20_0 *)(a2)), this->f0x14_32);
    v3 = (struct s_142044640_33 *)sub_144f96a30(a2->f0xf8_64);
    if (v1 == NULL || v2 == NULL || v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x14_32;
    if (v4 != -1) {
        v5 = v3->f0x18_32;
        if (v5 != -1) {
            if (sub_1410eabc0(v2->f0x9c_32, v5, v1, 1) != 0) {
                v6 = sub_1417a0950(v1, v5, v2, v4, 0);
                return v6;
            }
        }
    }
    return 0;
}
