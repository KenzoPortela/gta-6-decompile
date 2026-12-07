#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144341210.h"
#include "americas/src/sub_story/game/network/network_1412e4a70.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t sub_144341210(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144f3a1d0(a1);
    if (v1 == 0) {
        return 0;
    }
    return sub_1412e4a70(v1 + 1600);
}
