#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cbe80.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/peds/peds_1424cbff0.h"
#include "americas/src/sub_story/game/peds/peds_1424cc000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_1424cbe80_16 *sub_1424cbe80(uint32_t a1, uint64_t a2, uint64_t a3)
{
    struct s_1424cbe80_16 *v1;
    struct s_1424cbe80_32 *v2, *v4;
    uint64_t v3;
    uint8_t local_31[1];
    uint8_t local_30[32];

    *(ptr_u *)local_30 = local_31;
    *(ptr_u *)&local_30[8] = (void *)sub_1424cbff0;
    *(ptr_u *)&local_30[16] = (void *)sub_140004380;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    v1 = (struct s_1424cbe80_16 *)sub_141c86590(local_30, a1, a2);
    if (a3 != 0) {
        sub_1413ec8b0(a3, 1);
    }
    sub_141c864b0();
    sub_1412ec180(76, 1, 0);
    sub_1412ec180(134, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(188, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(231, 1, 0);
    sub_1412ec180(245, 1, 0);
    sub_1412ec180(257, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(276, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(295, 1, 0);
    v2 = (struct s_1424cbe80_32 *)v1->f0xe8_64;
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
    }
    v4 = (struct s_1424cbe80_32 *)sub_144f97130(104);
    if (v4 != NULL) {
        v4->f0x50_64 = (uint64_t)sub_1424cc000;
        v4->f0x58_64 = (uint64_t)sub_140004380;
        v4->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1->f0xe8_64 = (uint64_t)v4;
    return v1;
}
