#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bb9090.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0520.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/peds/peds_145316810.h"

void sub_143bb9090(struct s_143bb9090_0 *a1, struct s_144ff6c20_0 *a2)
{
    struct s_143bb9090_32 *v1;

    v1 = (struct s_143bb9090_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        sub_144ff6c20(a2); return;
    }
    if (v1->f0x18_32 == -1) {
        sub_144ff6c20(a2); return;
    }
    if (v1->f0x1c_32 != -1) {
        sub_145316810(a1, a2, (void *)v1 + 16); return;
    }
    if (v1->f0x10_64 != -1) {
        sub_145316810(a1, a2, (void *)v1 + 16); return;
    }
    sub_144ff6c20(a2); return;
}
