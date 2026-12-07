#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c5a1b0.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

int8_t sub_143c5a1b0(uint32_t a1)
{
    struct s_143c5a1b0_32 *v1;
    uint8_t v2;

    v1 = (struct s_143c5a1b0_32 *)sub_144e63d10(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x601_8 & 8) >> 3;
    }
    return v2;
}
