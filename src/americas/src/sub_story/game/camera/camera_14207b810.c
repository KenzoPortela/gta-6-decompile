#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14207b810.h"
#include "americas/src/sub_story/game/scene/scene_14031a840.h"

uint64_t sub_14207b810(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t v3, v4, v5;
    uint8_t local_40[4];
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    if (__builtin_expect(!!(sub_14031a8f0(a1) == 0), 0)) {
        v1 = 0xffffffffffffffff;
    } else {
        sub_14031a920(&local_34, &local_38, &local_3c, local_40);
        v2 = local_34;
        v4 = a2 - v2;
        v3 = local_38 - v2;
        v5 = a3 - local_3c;
        v1 = ((uint64_t)a1 << 32) | (uint32_t)((v5 < 0 ? 0 : (v5 < v3 ? v5 : v3)) * v3 + (v4 < 0 ? 0 : (v4 < v3 ? v4 : v3)));
    }
    return v1;
}
