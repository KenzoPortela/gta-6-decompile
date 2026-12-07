#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142449f20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_145232b40.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"

void sub_142449f20(struct s_1452b3020_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_24;

    if (a1 != NULL) {
        local_24 = 0;
        v1 = sub_145232b40(a2, &local_24);
        v2 = local_24;
        if (v2 != 0) {
            v3 = 0;
            do {
                sub_1452b3020(a1, *(uint32_u *)(v1 + (v3 << 2)));
                v3 = v3 + 1;
            } while (v2 != v3);
        }
    }
    return;
}
