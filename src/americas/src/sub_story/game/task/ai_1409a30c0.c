#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409a30c0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_145cb14b0.h"

void sub_1409a30c0(struct s_1409a30c0_0 *a1, uint8_t a2)
{
    uint16_t v1;

    if (a1 == NULL) {
        return;
    }
    sub_1400fd6e0(&g_14764b4d8);
    v1 = a1->f0xa0_16;
    if ((uint8_t)sub_144ddb170(v1) != 0) {
        sub_145cb14b0(v1, a2);
    }
    sub_1404fa330(&g_14764b4d8, 1); return;
}
