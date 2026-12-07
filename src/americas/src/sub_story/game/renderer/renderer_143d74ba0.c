#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d74ba0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"

int32_t sub_143d74ba0(struct s_143d74ba0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    a1->f0x58_8 = a1->f0x58_8 | 4;
    v1 = *(uint32_u *)&g_14a943768;
    a1->f0x188_32 = v1;
    a1->f0x18c_32 = a2;
    return v1;
}
