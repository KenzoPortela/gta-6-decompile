#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450070e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/animation/animation_141d5a4e0.h"
#include "americas/src/sub_story/game/system/system_142217460.h"

void sub_1450070e0(void)
{
    sub_1450070f0(); return;
}

void sub_1450070f0(void)
{
    if (*(uint8_t *)&g_1471b90ac == 1) {
        if (*(uint64_u *)&g_1471b8da0 != 0) {
            sub_140b5b6b0();
            ((fn_t)*(uint64_u *)&g_1471b8da0)(0x1471b8d50);
            sub_140b5b6f0(); return;
        }
    }
    return;
}
