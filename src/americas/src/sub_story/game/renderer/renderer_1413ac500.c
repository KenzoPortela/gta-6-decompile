#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ac500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd5b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_1413ac500(struct s_1413ac500_0 *a1)
{
    struct s_1450cb0e0_0 *v1, *v2;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_1413ac550((void *)v1 + 16);
        v2 = (struct s_1450cb0e0_0 *)a1->f0x10_64;
        if (v2 != NULL) {
            sub_1450cb0e0(v2, (void *)a1 + 16);
        }
    }
    a1->f0x10_64 = 0;
    return;
}

void sub_1413ac550(struct s_1413ac550_0 *a1)
{
    sub_1400bd5f0(a1);
    a1->f0xa0_32 = 0;
    return;
}
