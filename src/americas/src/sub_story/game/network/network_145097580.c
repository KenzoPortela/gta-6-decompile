#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145097580.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"

uint64_t sub_145097580(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_144f3a1d0(a1);
    if (v1 == 0) {
        return 0;
    }
    return sub_1450975b0(v1 + 5136, a2);
}
