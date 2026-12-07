#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144514f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_14223bbe0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144514f70(uint8_t a1, struct s_144514f70_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_144514f70_32 *v1;
    uint64_t v2, v3;
    struct s_14223bbe0_1 *v4;
    struct s_144514f70_33 *v5;
    struct s_14223bbe0_0 *v6;
    uint8_t local_30[16];

    v1 = (struct s_144514f70_32 *)sub_1404b0330(a1);
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    *(uint64_u *)local_30 = v2;
    *(uint64_u *)&local_30[8] = v3;
    if (v2 == 0) {
        return;
    }
    v4 = (struct s_14223bbe0_1 *)sub_14526e340(local_30);
    if (v1 != NULL && v4 != NULL) {
        v5 = (struct s_144514f70_33 *)sub_144da6540(v1->f0x9c_32);
        if (v5 != NULL) {
            v6 = (struct s_14223bbe0_0 *)v5->f0x1098_64;
            if (v6 != NULL) {
                sub_14223bbe0(v6, v4, a3, a4, a5); return;
            }
        }
    }
    return;
}
