#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1426507d0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/camera/camera_14045f460.h"

uint64_t sub_1426507d0(struct s_1426507d0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3;

    v1 = a1->f0xc0_32;
    if (v1 > 16) {
        v2 = v1;
    } else if (((uint32_t)0x12910 >> (v1 & 0x1f)) & 1) {
        v3 = ((float (*)(FD_ANYARGS))sub_14045f460)(0x12910,   &v2);
        *(uint32_u *)a2 = v3;
    } else {
        v2 = v1;
    }
    return v2;
}
