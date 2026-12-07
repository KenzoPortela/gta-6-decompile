#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"

uint128_t sub_14049f980(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_147593e90 == 1), 0)) {
        return v_select32x4((uint128_t)(uint32_t)-(int32_t)(*(float_u *)(g_14759a5b8 + ((uint64_t)*(uint8_t *)&g_14759a5c4 << 2)) < *(float_u *)&g_1475a0144), u128(0x4120000041200000, 0x4120000041200000), u128(0x4561000045610000, 0x4561000045610000));
    }
    return 0x45610000;
}
