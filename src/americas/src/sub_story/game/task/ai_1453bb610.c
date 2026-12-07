#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453bb610.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

int8_t sub_1453bb610(uint32_t a1)
{
    struct s_1453bb610_32 *v1;
    uint8_t v2;

    v1 = (struct s_1453bb610_32 *)sub_144da24a0(&g_14a024230, a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x25_8 & 1;
    }
    return v2;
}
