#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb24f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/system/system_1419f4df0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"

void sub_145eb24f0(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14a9438d0;
    v2 = *(uint8_t *)&g_14a9438dc;
    *(uint32_u *)&g_1475e6fe0 = *(uint32_u *)&g_14a9438cc;
    *(uint32_u *)&g_1475e6fe4 = v1;
    *(uint32_u *)&g_1475e6fe8 = v2;
    return;
}
