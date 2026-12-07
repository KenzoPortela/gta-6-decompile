#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1400032b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439dde90.h"
#include "americas/src/sub_story/game/renderer/renderer_1439de4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439debc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df1f0.h"
#include "americas/src/sub_story/game/network/network_144d997c0.h"

int32_t sub_1400032b0(struct s_1400032b0_0 *a1)
{
    uint8_t v1;
    int32_t v2;
    uint64_t v3;

    v1 = a1->f0x0_8;
    if (v1 == 0) {
        return sub_144d997c0(a1);
    }
    v2 = (uint32_t)v1 - 1;
    if (__builtin_expect(!!(v2 >= 4), 0)) {
        return 0;
    }
    switch ((uint64_t)v2) {
    case 0:
        return ((int8_t (*)(FD_ANYARGS))sub_1439dde90)(a1, 228);
    case 1:
        return ((int8_t (*)(FD_ANYARGS))sub_1439de4d0)(a1, 228);
    case 2:
        return ((int8_t (*)(FD_ANYARGS))sub_1439debc0)(a1, 228);
    case 3:
        v3 = a1->f0x8_64;
        return sub_1439df1f0(v3, a1->f0x1c_32);
    default:
        __unreachable();
    }
}
