#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1443e9870.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_14120aea0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1443e97e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1443e98e0.h"

int32_t class_14661f4b0::vf4()
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_31;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = this->f0x10_32;
    if (v1 == 0) {
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_1443e98e0;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        local_31 = 0;
        local_30 = (uint64_t)&local_31;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        ((void (*)(FD_ANYARGS))sub_14120bbd0)(local_28,   &v2);
        return (v2 & 0xffffffffffffff00) | local_31;
    }
    return sub_142b21ce0(v1);
}
