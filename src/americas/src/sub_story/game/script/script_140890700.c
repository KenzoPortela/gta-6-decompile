#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140890700.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_1407a9650.h"

void sub_140890700(struct s_140890700_0 *a1, uint32_t a2, uint8_t a3)
{
    if (a1->f0x6fc_16 == 0xffff) {
        return;
    }
    sub_1407a9770(*(uint64_u *)&g_14a9ec940, (void *)a1 + 1788, a2, a3 != 0 ? a2 : 0); return;
}
