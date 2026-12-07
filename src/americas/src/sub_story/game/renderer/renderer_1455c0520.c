#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0520.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"

uint64_t sub_1455c0520(void)
{
    uint32_t v1;

    v1 = v_fcmp_olt32x4((uint128_t)*(uint32_u *)&g_14ab4a648, 0x3f7fbe77) | v_fcmp_olt32x4(0x3a83126f, (uint128_t)*(uint32_u *)&g_14ab4a64c);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
