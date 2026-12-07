#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8f870.h"
#include "americas/src/sub_story/game/renderer/renderer_14194c160.h"
#include "americas/src/sub_story/game/vfx/vfx_141da49c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141da49e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141da4a10.h"
#include "americas/src/sub_story/game/task/ai_144516230.h"

int8_t sub_145b8f870(void)
{
    sub_145b8f890(2);
    return 1;
}

void sub_145b8f890(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 32) {
        sub_14194c160(0);
        v1 = *(uint32_u *)&g_14694a030;
        *(uint32_u *)&g_149e24f24 = 0;
        *(uint32_u *)&g_14694a02c = v1;
        sub_141da4a10();
        sub_141da49c0(); return;
    }
    if (a1 != 2) {
        return;
    }
    sub_141da49e0(); return;
}
