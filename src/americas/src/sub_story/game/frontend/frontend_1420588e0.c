#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420588e0.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int8_t sub_1420588e0(uint32_t a1)
{
    struct s_1420588e0_32 *v1;

    v1 = (struct s_1420588e0_32 *)sub_1450f21c0(a1);
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144ead4e0(v1->f0x8_64, v1->f0x28_64) != 0 || v1->f0x22_8 != 0), 0)) {
            return 1;
        }
    }
    return sub_141820690(a1, 0);
}
