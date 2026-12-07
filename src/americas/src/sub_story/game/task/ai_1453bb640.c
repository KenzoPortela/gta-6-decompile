#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453bb640.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

uint64_t sub_1453bb640(uint32_t a1)
{
    struct s_1453bb640_32 *v1;

    if ((~a1 & 0x3fffff) != 0) {
        v1 = (struct s_1453bb640_32 *)sub_144da24a0(&g_14a024230, a1);
        if (v1 != NULL && (~v1->f0x24_32 & 0x2100) == 0) {
            return (uint64_t)v1;
        }
    }
    return 0;
}
