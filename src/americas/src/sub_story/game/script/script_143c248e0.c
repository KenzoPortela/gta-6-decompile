#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c248e0.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_145b7d8f0.h"

uint64_t sub_143c248e0(uint8_t a1)
{
    if (a1 == 0) {
        sub_140b2c820(0xba6f5e18, 20);
    } else {
        sub_140b2cb00(0xba6f5e18, 20, 0, 1.0f, 0);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_145b7d8f0)(3);
}
