#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141a91110.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/frontend/frontend_14144ee00.h"
#include "americas/src/sub_story/game/network/network_141910080.h"
#include "americas/src/sub_story/game/stats/stats_141a90df0.h"
#include "americas/src/sub_story/game/streaming/streaming_142df7910.h"

void class_14637de80::vf41(uint64_t a2)
{
    uint64_t local_30;
    uint8_t local_28[32];

    if (this->f0xf0_32 == 0) {
        local_30 = a2;
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_142dfa6e0;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    }
    sub_141a90f20(((struct class_14637e0e0 *)(this)), 1, 0);
    sub_14144ee00(((struct class_14637e0e0 *)(this)));
    return;
}
