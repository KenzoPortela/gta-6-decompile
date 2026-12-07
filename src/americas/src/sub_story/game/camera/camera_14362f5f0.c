#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14362f5f0.h"
#include "americas/src/sub_story/game/camera/camera_14362d230.h"
#include "americas/src/sub_story/game/camera/camera_14362f100.h"

uint64_t sub_14362f5f0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_c;

    sub_14362f480(&local_c, a1, a2);
    v1 = local_c;
    if (v1 == 0) {
        return 0;
    }
    return sub_14362d230(v1);
}
