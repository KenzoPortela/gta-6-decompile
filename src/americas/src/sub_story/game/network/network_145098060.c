#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145098060.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"

int8_t sub_145098060(uint32_t a1)
{
    uint64_t v1;

    if (a1 != 0x1ffff) {
        v1 = sub_144f8cb60(a1);
        if (v1 != 0) {
            return 1;
        }
    }
    return 0;
}
