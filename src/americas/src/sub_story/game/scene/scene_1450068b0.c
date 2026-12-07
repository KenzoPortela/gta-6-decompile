#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450068b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/scene/scene_1450069a0.h"

void *sub_1450068b0(uint64_t a1)
{
    struct s_145006910_0 *v1;
    void *v2;
    uint8_t v3;
    uint64_t local_10;

    sub_1450069a0(&local_10, a1);
    v1 = (struct s_145006910_0 *)sub_144ddb100(1);
    v2 = (void *)sub_145006910(v1, local_10);
    if (v2 != NULL) {
        v3 = *(uint8_t *)v2;
        if (v3 != 0) {
            if ((uint8_t)sub_144dd36a0(v3, 0) != 0) {
                return v2;
            }
        }
    }
    return NULL;
}
