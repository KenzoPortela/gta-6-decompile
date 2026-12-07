#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ab4c0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"

int8_t sub_1458ab4c0(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((a1 & 0x1fc0000) == 0x440000) {
        v1 = 1;
    } else {
        v2 = sub_144f8cb60(a2);
        v1 = v2 != 0;
    }
    return v1;
}
