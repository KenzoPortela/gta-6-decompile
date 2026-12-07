#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebd810.h"
#include "americas/src/sub_story/game/stats/stats_140470a60.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"

void sub_145ebd810(uint32_t a1)
{
    if (a1 == 2) {
        *(uint8_t *)&g_1478b2930 = 0;
        *(ptr_u *)&g_1478b2940 = (void *)sub_1428b8700;
        *(uint32_u *)&g_1478b2948 = 0;
        *(uint16_u *)&g_1478b294c = 1280;
    }
    return;
}
