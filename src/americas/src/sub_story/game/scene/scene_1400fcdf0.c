#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400fcdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ac510.h"

int8_t sub_1400fcdf0(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1419ad510(a2);
    if ((int32_t)v1 < 0) {
        v2 = 0;
    } else {
        v2 = (*(uint32_u *)(a1 + ((uint64_t)((uint32_t)v1 >> 5) << 2)) >> ((uint32_t)v1 & 0x1f)) & 1;
    }
    return v2;
}
