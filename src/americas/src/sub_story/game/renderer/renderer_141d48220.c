#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141d48220.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140510cf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/physics/physics_14554c5b0.h"

void sub_141d48220(void)
{
    struct s_141d48220_32 *v1;
    uint64_t v2, v3;
    struct s_141d48220_33 *v4;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = (uint32_t)sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xc10fbf14, 1);
    v3 = sub_14554c5b0();
    v4 = (struct s_141d48220_33 *)sub_144f97130(56);
    if (v4 != NULL) {
        v4->f0x20_64 = 0;
        sub_1416cbe00(v4, (uint32_t)(v2 + ((int32_t)v3 > 600 ? (uint32_t)v3 : 600) - 600), 1424);
    }
    *(ptr_u *)&g_1499ab100 = v4;
    return;
}
