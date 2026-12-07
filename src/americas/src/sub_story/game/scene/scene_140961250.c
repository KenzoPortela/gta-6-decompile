#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140961250.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"

int8_t sub_140961250(struct s_140961250_0 *a1)
{
    a1->f0x4_32 = (uint32_t)sub_144dd1900(&g_14983d4b0, strlen(&g_14983d4b0), 0);
    if (a1->f0x8_8 == 0) {
        a1->f0x8_8 = 1;
        a1->f0x0_32 = a1->f0x0_32 + 1;
    }
    return 1;
}
