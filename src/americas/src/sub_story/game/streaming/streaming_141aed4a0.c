#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141aed4a0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/audio/audio_141aaef80.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void sub_141aed4a0(struct class_146309b20 *a1)
{
    void *v1;
    struct s_141aed4a0_32 *v2;
    uint8_t v3;

    sub_144ec8b40();
    v1 = (void *)sub_140c1a840();
    v2 = (struct s_141aed4a0_32 *)sub_140c1a850(v1, a1->f0x10_32);
    if (v2 != NULL) {
        v3 = atomic_add8((uint64_t)&v2->f0x149_8, 1);
    }
    return;
}
