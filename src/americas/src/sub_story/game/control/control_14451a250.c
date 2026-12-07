#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14451a250.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/task/ai_14235f710.h"

void sub_14451a250(struct s_14451a250_0 *a1)
{
    uint64_t v1, v2;
    struct s_14451a250_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14451a250_32 *)sub_1407ba630(local_10);
        if (v3 != NULL && v3->f0x30_8 == 3) {
            sub_142362250(*(uint64_u *)&g_14a02d000, v3); return;
        }
    }
    return;
}
