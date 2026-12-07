#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/task/ai_141d43540.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"

void sub_145d53aa0(void)
{
    struct s_145d53aa0_32 *v1;

    v1 = (struct s_145d53aa0_32 *)sub_141adcc20("vfx_volumeNodensity", 0);
    *(ptr_u *)&g_14999f608 = v1;
    *(uint8_t *)&g_14999f610 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v1->f0xcf8_16, 0xdd140440);
    *(uint16_u *)&g_14999f612 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xdae44b55, 3, 64);
    *(uint16_u *)&g_14999f614 = (uint16_t)sub_1408e8930(0xd73ddc4a, 0);
    return;
}
