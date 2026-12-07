#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebd870.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"

void sub_145ebd870(uint32_t a1)
{
    if (a1 == 2) {
        *(uint8_t *)&g_1478b2a56 = 0;
        *(ptr_u *)&g_1478b29c0 = (void *)sub_1428b8390;
        *(uint32_u *)&g_1478b29c8 = 0;
        *(uint16_u *)&g_1478b29cc = 1280;
    }
    return;
}
