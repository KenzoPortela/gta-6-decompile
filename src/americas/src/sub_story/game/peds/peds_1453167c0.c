#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453167c0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/peds/peds_145316810.h"

struct s_144ff6c20_0 *sub_1453167c0(struct s_1453167c0_0 *a1, struct s_144ff6c20_0 *a2)
{
    struct s_1453167c0_32 *v1;

    v1 = (struct s_1453167c0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        sub_144ff6c20(a2);
        return a2;
    }
    if (v1->f0x28_32 != -1) {
        if (v1->f0x2c_32 != -1 || v1->f0x20_64 != -1) {
            sub_145316810(a1, a2, (void *)v1 + 32);
            return a2;
        }
    }
    sub_144ff6c20(a2);
    return a2;
}
