#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7f780.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec440.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91ff0.h"
#include "americas/src/sub_story/game/task/ai_142cfe870.h"
#include "americas/src/sub_story/game/task/ai_142cfe880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145b7f780(void *a1)
{
    uint64_t v1, v2, v3, v5;
    struct s_145b7f780_34 *v4, *v6;
    uint8_t local_31[1];
    uint8_t local_30[32];

    sub_141d91fe0();
    sub_141c864b0();
    sub_1412ec470(18);
    sub_1412ec180(18, 0, 0);
    v1 = sub_1412ec1f0();
    sub_141d91ff0(sub_1412ec440(), 500);
    sub_141902fd0(a1, 1);
    *(ptr_u *)local_30 = local_31;
    *(ptr_u *)&local_30[8] = (void *)sub_142cfe870;
    *(ptr_u *)&local_30[16] = (void *)sub_140004380;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_141c86590(local_30, 0x72bea34d, 0);
    sub_141902fd0(v1, 1);
    v2 = sub_1412ec1f0() + 217;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 4;
    v3 = sub_1412ec1f0() + 232;
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        v5 = v4->f0x60_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)v4 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 104);
    }
    v6 = (struct s_145b7f780_34 *)sub_144f97130(104);
    if (v6 != NULL) {
        v6->f0x50_64 = (uint64_t)sub_142cfe880;
        v6->f0x58_64 = (uint64_t)sub_140004380;
        v6->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v3 = v6;
    return;
}
