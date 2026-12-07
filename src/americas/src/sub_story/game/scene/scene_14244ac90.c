#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14244ac90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"

int32_t sub_14244ac90(struct s_14244ac90_0 *a1)
{
    struct s_140079270_0 *v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_140079270_0 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eea730(v1, 1, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e637a0(v1, 1) != 0) {
        return 1;
    }
    if ((uint8_t)sub_144e637b0(v1, 1) != 0) {
        return 1;
    }
    if ((uint8_t)sub_144e63790(v1, 1) != 0) {
        return 1;
    }
    return sub_144eea720(v1, 1, 0);
}
