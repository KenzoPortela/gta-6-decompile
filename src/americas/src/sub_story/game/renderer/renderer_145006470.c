#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145006470.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_1411a4eb0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_1450064f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/scene/scene_1450069a0.h"

uint64_t sub_145006470(uint64_t a1, struct class_1465f9120 *a2, struct s_14045f6e0_2 *a3, struct s_1450064f0_0 *a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint64_t local_30;

    v1 = a5;
    sub_1450069a0(&local_30, a1);
    v2 = local_30;
    sub_1450064f0(a4, v2);
    return sub_14045f6e0(sub_145006910(sub_144ddb100(1), v2), a2, a3, a4, 0, v1, 0);
}
