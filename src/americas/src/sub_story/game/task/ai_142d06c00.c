#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d06c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203940.h"

int8_t sub_142d06c00(uint32_t a1, uint32_t a2)
{
    struct s_142d06c00_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_142d06c00_32 *)sub_145203940(a2);
    v2 = 1;
    if ((v1->f0xb70_8 & 8) == 0 && *(uint32_u *)&g_14abbef40 >= a1) {
        v3 = sub_144ed25d0(a2);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}
