#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1443e9530.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/network/network_14120aea0.h"
#include "americas/src/sub_story/game/script/script_1443e9480.h"
#include "americas/src/sub_story/game/streaming/streaming_1443e9580.h"

int8_t class_14661f510::vf4()
{
    uint8_t local_39;
    uint8_t local_38[16];
    uint8_t local_28[32];

    *(ptr_u *)local_38 = &local_39;
    *(ptr_u *)&local_38[8] = this;
    local_39 = 0;
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_1443e9580;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_14120bbd0(local_28);
    return local_39;
}
