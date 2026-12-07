#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c18400.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1403e3e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413af430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416f2b60.h"
#include "americas/src/sub_story/game/control/control_1417f4f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14211d610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_145254030.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/control/control_145489280.h"
#include "americas/src/sub_story/game/peds/peds_1454bd150.h"
#include "americas/src/sub_story/game/audio/audio_145714480.h"

void sub_145c18400(void)
{
    sub_1453758b0(&g_14aac1660, 0.001f, 1);
    *(uint8_t *)&g_14aac16e0 = 0;
    sub_145271bd0(&g_14aac1670, 0x49bad9e5);
    sub_145271bd0(&g_14aac16a8, 0x2a346611);
    sub_145c18450(); return;
}

void sub_145c18450(void)
{
    struct s_1451fcdb0_0 *v1;
    uint32_t v2, v5;
    struct s_145c18450_32 *v3;
    uint64_t v4;
    uint64_t local_68;
    uint8_t local_60[20];

    sub_1453758b0(&g_14aac05a8, 0.001f, 0);
    sub_1453758b0(&g_14aac05c0, 0.001f, 0);
    *(uint64_u *)&g_14aac0648 = 0xffffffffffffffff;
    *(uint128_t *)&g_14aac0680 = 0;
    *(uint16_u *)&g_14aac0690 = 1;
    *(uint64_u *)local_60 = 0;
    *(uint64_u *)&local_60[8] = 0xffffffff00000000;
    *(uint8_t *)&g_14aac0692 = 0;
    *(ptr_u *)&g_149e576c0 = (void *)&g_14aabc4b0;
    *(uint32_u *)&local_60[16] = 0;
    if ((uint8_t)sub_14132ad80(local_60, 0x166f79a6) == 0) {
        return;
    }
    v1 = *(ptr_u *)local_60;
    v2 = 0;
    for (;;) {
        if (v2 >= (uint32_t)sub_1451fcdb0(v1)) break;
        sub_145213f90(&local_68, v1, 0xffffffff, v2);
        if ((uint8_t)sub_145213e80(&local_68, (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) == 0) goto continue_b6;
        v3 = (struct s_145c18450_32 *)sub_144f97130(8264);
        v4 = local_68;
        v3->f0x0_64 = 128;
        *(uint128_u *)((void *)v3 + 8200) = 0;
        *(uint128_u *)((void *)v3 + 8212) = 0;
        v3->f0x2024_16 = 0xffff;
        v3->f0x2026_8 = 15;
        v3->f0x2028_64 = 0xffffffffffffffff;
        *(uint128_u *)((void *)v3 + 8240) = 0;
        v3->f0x2040_8 = 0;
        if ((uint8_t)sub_1413afa60(v3, v4, 1, 1) == 0) {
            sub_1416f2b60(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 72);
        } else {
            v5 = *(uint32_u *)&g_14aabed74;
            *(uint32_u *)&g_14aabed74 = v5 + 1;
            *(ptr_u *)(g_14aabed78 + ((uint64_t)v5 << 3)) = v3;
        }
    continue_b6:
        v2 = v2 + 1;
    }
    return;
}
