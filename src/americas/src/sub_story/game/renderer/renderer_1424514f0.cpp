#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424514f0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"

int32_t class_1461d7c70::vf16()
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3;

    ((uint64_t (*)(FD_ANYARGS))sub_144f3d320)(this->f0x118_64,   &v1);
    v2 = (uint64_t)*(uint8_t *)(this->f0x118_64 + 700) * 24;
    if (*(float_u *)(g_1465fb5e0 + v2) > as_f32((uint32_t)v1)) {
        return 0;
    }
    if (*(float_u *)(g_1465fb5e4 + v2) > as_f32((uint32_t)v1)) {
        v3 = 1;
    } else if (*(float_u *)(g_1465fb5e8 + v2) > as_f32((uint32_t)v1)) {
        v3 = 2;
    } else if (*(float_u *)(g_1465fb5ec + v2) > as_f32((uint32_t)v1)) {
        v3 = 3;
    } else {
        v3 = (uint32_t)(*(float_u *)(g_1465fb5f0 + v2) > as_f32((uint32_t)v1)) ^ 5;
    }
    return v3;
}
