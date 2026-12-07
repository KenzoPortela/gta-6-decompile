#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144128ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/audio/audio_1416f5440.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_144128ef0(struct class_1465ab260 *a1, uint64_t a2)
{
    struct s_144dd3550_0 *v1;
    struct s_1416f54e0_1 *v2;
    uint32_t local_24;

    v1 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330((uint32_t)a2, &local_24);
    v2 = (struct s_1416f54e0_1 *)sub_144dd3550(v1, local_24, 77);
    if (v2 == NULL) {
        return;
    }
    sub_1416f5440(a1, v2); return;
}
