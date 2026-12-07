#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14200baf0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140428270.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"
#include "americas/src/sub_story/game/task/ai_1452459f0.h"
#include "americas/src/sub_story/game/task/ai_145245a00.h"

void sub_14200baf0(void)
{
    uint32_t v1, v2, v3, v4;
    int32_t v5;

    if ((uint8_t)sub_145220e10() != 0) {
        v1 = 1 - *(uint32_u *)&g_14849bb7c;
        *(uint8_t *)&g_14849bb80 = 0;
        *(uint32_u *)&g_14849bb7c = v1;
    }
    sub_144ec8b40();
    if (*(uint8_t *)sub_145245a00(sub_1452459f0()) != 0) {
        return;
    }
    if ((uint8_t)sub_140428270() == 0) {
        *(uint32_u *)&g_14849bb84 = 1 - *(uint32_u *)&g_14849bb84;
    }
    v2 = *(uint32_u *)&g_14849bb88;
    if (v2 == 0) {
        *(uint32_u *)&g_14849bb8c = (*(uint32_u *)&g_14849bb8c + 1) & 3;
    }
    v3 = 1 - *(uint32_u *)&g_14849bb90;
    *(uint32_u *)&g_14849bb88 = (v2 + 1) & 3;
    v4 = *(uint32_u *)&g_14849bb94;
    *(uint32_u *)&g_14849bb90 = v3;
    v5 = v4 + 1;
    *(uint32_u *)&g_14849bb94 = v4 + (uint64_t)-((v5 > -1 ? (uint32_t)v5 : v4 + 16) & 0xfffffff0) + 1;
    return;
}
