#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b0ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14107cbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/audio/audio_145ad0110.h"

void sub_1432b0ee0(uint32_t a1)
{
    if (a1 == 1) {
        sub_1424957b0(&g_14855a310);
        sub_1424957b0(&g_14855a308);
        sub_145ad0110(*(uint64_u *)&g_148554a60, (uint64_t)*(uint8_t *)&g_148554a70 * 3);
        *(uint64_u *)&g_148554a60 = 0;
        *(uint16_u *)&g_148554a68 = 0;
        *(uint8_t *)&g_148554a70 = 0;
    }
    return;
}
