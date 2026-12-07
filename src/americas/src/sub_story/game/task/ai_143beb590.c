#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143beb590.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"

void sub_143beb590(uint32_t a1, void *a2)
{
    uint64_t v1, v3;
    struct s_144da31b0_0 *v2;
    struct s_1409519a0_0 *v4;

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = a2 + 8;
    v3 = (v1 << 3) + (v1 << 4);
    do {
        v4 = (struct s_1409519a0_0 *)sub_144da31b0(v2);
        if (v4 != NULL) {
            sub_1409519a0(v4, 1, 0x7585d45d);
            sub_14513ccb0(v2, 0);
        }
        v2 = (void *)v2 + 24;
        v3 = v3 - 24;
    } while (v3 != 0);
    return;
}
