#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141aaef80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_141aaef80(struct s_141aaef80_0 *a1)
{
    void *v1;
    struct s_141aaef80_32 *v2;
    uint8_t v3;
    struct s_1450cb0e0_0 *v4;

    if (a1->f0x10_32 != 0) {
        sub_144ec8b40();
        v1 = (void *)sub_140c1a840();
        v2 = (struct s_141aaef80_32 *)sub_140c1a850(v1, a1->f0x10_32);
        if (v2 != NULL) {
            v3 = atomic_add8((uint64_t)&v2->f0x149_8, 255);
        }
    }
    v4 = (struct s_1450cb0e0_0 *)a1->f0x38_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, (void *)a1 + 56);
    }
    a1->f0x38_64 = 0;
    return;
}
