#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145316770.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/peds/peds_145316810.h"

struct s_144ff6c20_0 *sub_145316770(struct s_145316770_0 *a1, struct s_144ff6c20_0 *a2)
{
    struct s_145316770_32 *v1;

    v1 = (struct s_145316770_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        sub_144ff6c20(a2);
        return a2;
    }
    if (v1->f0x18_32 != -1) {
        if (v1->f0x1c_32 != -1 || v1->f0x10_64 != -1) {
            sub_145316810(a1, a2, (void *)v1 + 16);
            return a2;
        }
    }
    sub_144ff6c20(a2);
    return a2;
}
