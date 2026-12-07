#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140c3e170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140c3e1c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_140c3e170(struct s_140c3e170_0 *a1, uint32_t a2, struct s_140c3e170_2 *a3)
{
    struct s_140c3e1c0_2 *v1;

    v1 = (struct s_140c3e1c0_2 *)sub_144d9f7c0(a3->f0x9c_32);
    if (v1 == NULL) {
        a1->f0x0_64 = (uint64_t)a3;
        a1->f0x10_32 = a2;
        a1->f0x14_32 = 0;
        return;
    }
    sub_140c3e1c0(a1, a2, v1); return;
}
