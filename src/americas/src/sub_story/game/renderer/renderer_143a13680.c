#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13680.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ddbe0.h"
#include "americas/src/sub_story/game/network/network_1458123d0.h"
#include "americas/src/sub_story/game/text/text_1458ca620.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d2ed0.h"
#include "americas/src/sub_story/game/script/script_1458e03d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9b710.h"

void sub_143a13680(uint32_t a1, struct s_143a13680_1 *a2)
{
    uint32_t v1, v6;
    void *v2, *v5;
    uint64_t v3, v4;
    uint32_t local_14;

    v1 = *(uint32_u *)&g_149165344;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149165348;
        v3 = 0;
        do {
            if (*(uint32_u *)(v2 + (v3 << 2)) == a1) {
                return;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    local_14 = 0;
    sub_1458ca660(&local_14, a2->f0x0_32);
    if (v1 != *(uint32_u *)&g_149165340) {
        v4 = v1;
    } else {
        sub_145d9b710((v1 > 1 ? v1 >> 1 : 1) + v1);
        v4 = *(uint32_u *)&g_149165344;
    }
    v5 = *(ptr_u *)&g_149165348;
    v6 = local_14;
    *(uint32_u *)&g_149165344 = v4 + 1;
    *(uint32_u *)(v5 + ((uint64_t)(uint32_t)v4 << 2)) = v6;
    sub_1457ddbe0(a2, sub_1458d2ed0());
    sub_1458123d0(a2, sub_1458e03d0());
    return;
}
