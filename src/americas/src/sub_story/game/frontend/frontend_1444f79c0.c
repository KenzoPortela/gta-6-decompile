#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f79c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/task/ai_145712dc0.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"

void sub_1444f79c0(struct s_1402a6520_1 *a1, struct s_1444f79c0_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    struct s_1444f79c0_32 *v3;
    struct s_1444f79c0_33 *v4;
    uint8_t local_28[16];

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444f79c0_32 *)sub_14526e340(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1444f79c0_33 *)sub_140d6b730(v3->f0x9c_32, 0, 0);
    if (v4 == NULL) {
        return;
    }
    if (a4 != 0) {
        sub_14308b9d0(v4->f0x138_64, v4->f0x140_16, a1);
    }
    if (a3 == 0) {
        sub_145712dc0(v4, 7); return;
    }
    sub_14573c3b0(v4, 7); return;
}
