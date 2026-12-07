#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c1c120.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/system/system_140b60a80.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/script/script_141b6b810.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd6820.h"
#include "americas/src/sub_story/game/renderer/renderer_145bb6da0.h"

int32_t sub_144c1c120(struct s_140b60a80_1 *a1)
{
    struct s_14323eb60_0 *v1;
    struct s_144c1c120_32 *v2;
    uint32_t v3;
    uint8_t local_a0[24];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[21];
    uint8_t local_48[16];

    *(uint32_u *)local_a0 = 0xffffffff;
    *(uint128_u *)&local_a0[4] = 0;
    *(uint32_u *)&local_a0[20] = 0;
    sub_1401bd1f0(local_88, 0, 0);
    *(uint128_t *)local_78 = 0;
    sub_141b6bad0(local_68);
    *(uint8_t *)&local_68[20] = 0;
    v1 = (struct s_14323eb60_0 *)sub_141cd6820();
    sub_140b60a80(local_48, a1);
    v2 = (struct s_144c1c120_32 *)sub_143240090(v1, local_48);
    if (v2 == NULL) {
        v3 = 0;
    } else if ((uint8_t)sub_14323d750(v2->f0x28_64, v2->f0x30_16, local_a0, local_78) == 0) {
        v3 = 0;
    } else {
        v3 = (~*(uint32_u *)local_a0 | *(uint32_u *)&local_78[8]) != 0;
    }
    sub_145bb6da0(local_a0);
    return v3;
}
