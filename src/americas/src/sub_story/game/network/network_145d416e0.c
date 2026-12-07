#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d416e0.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/physics/physics_1455bbf90.h"

uint64_t sub_145d416e0(void)
{
    *(uint8_t *)&g_14849bcd0 = 0;
    *(v256_u *)&g_14849bcf0 = v256(0x0, 0xffffffffffffffff, 0x0, 0xffffffffffffffff);
    *(uint64_u *)&g_14849be20 = 0;
    *(uint64_u *)&g_14849be30 = 0;
    *(uint64_u *)&g_14849be38 = 0xffffffffffffffff;
    *(uint32_u *)&g_14849be40 = 0xffffffff;
    *(uint64_u *)&g_14849be44 = 0x3f80000000000000;
    *(uint32_u *)&g_14849be4c = 0;
    sub_14010bb00(&g_14849bcd0);
    *(uint8_t *)&g_14849be50 = 0;
    *(v256_u *)&g_14849be70 = v256(0x0, 0xffffffffffffffff, 0x0, 0xffffffffffffffff);
    *(uint64_u *)&g_14849bfa0 = 0;
    *(uint64_u *)&g_14849bfb0 = 0;
    *(uint64_u *)&g_14849bfb8 = 0xffffffffffffffff;
    *(uint32_u *)&g_14849bfc0 = 0xffffffff;
    *(uint64_u *)&g_14849bfc4 = 0x3f80000000000000;
    *(uint32_u *)&g_14849bfcc = 0;
    return ((uint64_t (*)(FD_ANYARGS))sub_14010bb00)(&g_14849be50);
}
