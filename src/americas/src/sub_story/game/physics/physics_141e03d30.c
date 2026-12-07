#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e03d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14049b7c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/system/system_1416f5ee0.h"
#include "americas/src/sub_story/game/peds/peds_141c8c100.h"
#include "americas/src/sub_story/game/animation/animation_141db5b50.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcf3a0.h"

void sub_141e03d30(void)
{
    *(v256_u *)&g_14ab45ed0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab45eb0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab45e90 = v256(0, 0, 0, 0);
    sub_1416f5ee0(&g_14ab45ef0);
    sub_1416f5ee0(&g_14ab45efc);
    sub_1416f5ee0(&g_14ab45f08);
    sub_1416f5ee0(&g_14ab45f14);
    *(uint64_u *)&g_14ab46128 = 0;
    *(uint16_u *)&g_14ab46130 = 0;
    *(uint16_u *)&g_14ab46132 = 0;
    *(uint32_u *)&g_14ab46138 = 0;
    *(uint128_u *)&g_14ab46190 = 0;
    *(uint64_u *)&g_14ab461a0 = 0;
    *(uint64_u *)&g_14ab461e8 = 0xffffffffffffffff;
    *(uint64_u *)&g_14ab461f0 = 0;
    *(uint32_u *)&g_14ab461f8 = 0;
    sub_141c8c100(&g_14ab46290);
    *(uint32_u *)&g_14ab46350 = 0xffffffff;
    *(uint64_u *)&g_14ab463d4 = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_14ab463d4 + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_14ab463e4 = 0x3f8000003f800000;
    *(uint64_u *)&g_14ab464a8 = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_14ab464a8 + 8) = 0x3f8000003f800000;
    *(uint64_u *)&g_14ab464b8 = 0x3f8000003f800000;
    *(uint8_t *)&g_14ab464df = 0;
    *(uint64_u *)&g_14ab46538 = 0;
    *(uint32_u *)&g_14ab46540 = 0;
    *(uint128_u *)&g_14ab464c0 = 0;
    *(uint128_u *)&g_14ab464cc = 0;
    *(uint128_u *)&g_14ab46524 = 0;
    *(uint128_u *)&g_14ab46548 = 0;
    *(uint64_u *)&g_14ab46558 = 0;
    *(uint16_u *)&g_14ab46560 = 257;
    return;
}
