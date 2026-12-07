#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a1dd30.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"

struct s_144a1dd30_16 *sub_144a1dd30(struct s_144a1dd30_0 *a1)
{
    struct s_144a1dd30_16 *v1;
    void *v2;

    v1 = (struct s_144a1dd30_16 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = (void *)a1 + 52;
    } else {
        if (v1->f0x60_8 != 1) {
            return v1;
        }
        v2 = (void *)v1 + 88;
    }
    return VCALL(a1, 5)(a1, *(uint32_u *)v2);
}
