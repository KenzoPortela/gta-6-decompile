#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421445d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113960.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/script/script_14154c9b0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1421445d0(struct s_1421445d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1421445d0_32 *v3;
    struct s_14154d290_1 *v4;
    struct s_14154d220_0 *v5;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1421445d0_32 *)sub_14526e340(local_20);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14154d290_1 *)sub_140113960(a2);
    if (v4 != NULL) {
        v5 = (struct s_14154d220_0 *)sub_140c7ff90(v3->f0x9c_32);
        if (v5 == NULL) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 53, 1, 1, 1, 1, 5);
            v5 = (struct s_14154d220_0 *)sub_140c7ff90(v3->f0x9c_32);
            if (v5 == NULL) {
                return;
            }
        }
        ((int32_t (*)(FD_ANYARGS))sub_14154d220)(v5, v4, 1); return;
    }
    return;
}
