#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f7900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/task/ai_145712dc0.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"

void sub_1444f7900(struct s_1402a6520_1 *a1, struct s_1444f7900_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3;
    struct s_1444f7900_32 *v4;
    uint32_t v5;
    struct s_1444f7900_33 *v6;
    uint8_t local_30[16];

    v1 = a5;
    *(uint128_u *)a1 = 0;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    *(uint64_u *)local_30 = v2;
    *(uint64_u *)&local_30[8] = v3;
    if (v2 == 0) {
        return;
    }
    v4 = (struct s_1444f7900_32 *)sub_14526e340(local_30);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x9c_32;
    if (v1 == 0) {
        v6 = (struct s_1444f7900_33 *)sub_140d6b730(v5, 0, 0);
    } else {
        v6 = (struct s_1444f7900_33 *)sub_14114eb90(v5, 1);
    }
    if (v6 == NULL) {
        return;
    }
    if (a4 != 0) {
        sub_14308b920(v6->f0x138_64, v6->f0x140_16, a1);
    }
    if (a3 == 0) {
        sub_145712dc0(v6, 7); return;
    }
    sub_14573c3b0(v6, 7); return;
}
