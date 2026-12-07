#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ccc180.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/peds/peds_141922310.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145ccc180(void)
{
    *(uint64_u *)&g_14a9d6238 = 0x3f80000000000000;
    *(uint32_u *)&g_14a9d6240 = 0;
    *(uint64_u *)&g_14a9d6220 = 0x3f23e4ba3f5f88b4;
    *(uint64_u *)((void *)&g_14a9d6220 + 8) = 0x3f5f88b43f062b88;
    *(uint32_u *)&g_14a9d6210 = 0xe4df46d5;
    *(uint32_u *)&g_14a9d6230 = 0x51d0f039;
    *(uint32_u *)&g_14a9d62d0 = 0xe4df46d5;
    *(uint32_u *)&g_14a9d62f0 = 0xe4df46d5;
    *(uint64_u *)&g_14a9d62f4 = 0;
    *(uint32_u *)&g_14a9d62fc = 0;
    *(uint16_u *)&g_14a9d6330 = (uint16_t)sub_1408e8930(0x8311ff80, 0);
    *(uint16_u *)&g_14a9d6332 = (uint16_t)sub_1408e8930(0xd35e47ed, 0);
    return;
}
