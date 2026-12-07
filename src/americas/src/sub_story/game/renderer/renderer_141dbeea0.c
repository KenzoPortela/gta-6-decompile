#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbeea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/audio/audio_1458207f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bfa5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebd8f0.h"

uint64_t sub_141dbeea0(uint64_t a1)
{
    uint16_t v1, v2;
    uint8_t v3;
    uint64_t v4;
    uint8_t local_28[9];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    if ((uint32_t)a1 == 2) {
        sub_14504c1b0();
        sub_145bfa5f0();
        v1 = *(uint16_u *)&g_149c3d7e8;
        v2 = *(uint16_u *)&g_149dd6f40;
        v3 = *(uint8_t *)&g_149c3d7e4;
        v4 = *(uint64_u *)&g_149dd6f38;
        *(uint64_u *)local_28 = 28;
        *(uint8_t *)&local_28[8] = 0;
        *(uint16_u *)&g_1478d3cb0 = v1;
        *(uint16_u *)&g_1478d3cb2 = v2;
        *(uint8_t *)&g_1478d3cb4 = v3;
        *(uint8_t *)&g_1478d3cb5 = 0;
        sub_145702650(1, local_28, v4, &g_1478d3cb0, 0);
        sub_145702650(9, local_28, *(uint64_u *)&g_149dd6f38, &g_1478d3cb0, 0);
        a1 = 2;
    }
    sub_1458207f0(a1);
    *(uint32_u *)&g_14692cf48 = 0xffffffff;
    return ((uint64_t (*)(FD_ANYARGS))sub_145ebd8f0)();
}
