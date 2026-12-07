#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1406041c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16810.h"

int32_t sub_1406041c0(uint32_t a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1 != 0), 0)) {
        return sub_140c16810(a1, a2 & 1);
    }
    return 0;
}
