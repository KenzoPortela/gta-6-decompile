#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b34940.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/renderer_141d206f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145b34940(void)
{
    sub_145b34990();
    *(uint16_u *)&g_148fc7138 = (uint16_t)sub_1408e8930(0x9fc191e6, 0);
    sub_141d20d40(&g_148fc7140, 0, 1, 44, 0, 0);
    return;
}

void sub_145b34990(void)
{
    uint64_t v1;

    v1 = sub_1450cd090(0xa361e466);
    *(uint64_u *)&g_148fc7130 = v1;
    if (v1 == 0) {
        *(uint64_u *)&g_148fc7130 = *(uint64_u *)&g_14a958678;
    }
    return;
}
