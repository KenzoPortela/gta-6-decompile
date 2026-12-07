#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142ef6f20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/network/network_142ef6d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef6f80.h"

void class_1463a3330::vf16(uint64_t a2, uint64_t a3)
{
    uint8_t local_30[16];
    uint8_t local_20[32];

    if (this->f0x29_8 != 0 || this->f0x28_8 == 1) {
        *(uint64_u *)local_30 = a3;
        *(ptr_u *)&local_30[8] = this;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_142ef6f80;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}
