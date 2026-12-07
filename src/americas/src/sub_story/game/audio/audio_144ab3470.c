#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab3470.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"

int32_t sub_144ab3470(uint32_t a1)
{
    struct s_144ab3470_32 *v1;
    uint32_t v2;

    v1 = (struct s_144ab3470_32 *)sub_140081790(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x70_32;
    }
    return v2;
}
