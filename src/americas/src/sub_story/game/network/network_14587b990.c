#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587b990.h"
#include "americas/src/sub_story/game/system/system_141b80de0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t sub_14587b990(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144f3a1d0(a1);
    if (v1 == 0) {
        return 0;
    }
    return sub_141b81140(v1 + 1600);
}
