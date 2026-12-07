#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142086760.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int32_t sub_142086760(struct s_142086760_0 *a1)
{
    struct s_142086760_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142086760_32 *)sub_144ed0b20(a1->f0xc_32);
        if (v1 != NULL) {
            return sub_144fd5390(v1->f0x50_32);
        }
    }
    return 0;
}
