#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142969450.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140486050.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/system/system_1429694e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b38e0.h"

int32_t sub_142969450(struct s_142969450_0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_48[9];
    uint8_t local_38[32];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = sub_140b85020(a1->f0xfc_8);
    if ((uint8_t)v2 == (uint8_t)sub_144f4e390(v1, 15)) {
        *(uint64_u *)local_48 = v1;
        *(ptr_u *)local_38 = local_48;
        *(ptr_u *)&local_38[8] = (void *)sub_1429694e0;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        *(uint8_t *)&local_48[8] = (uint8_t)v2 ^ 1;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_38);
    }
    sub_1455b38e0(a1, 2);
    return v2;
}
