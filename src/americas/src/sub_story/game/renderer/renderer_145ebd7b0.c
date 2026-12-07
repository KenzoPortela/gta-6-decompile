#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebd7b0.h"
#include "americas/src/sub_story/game/stats/stats_140470a60.h"
#include "americas/src/sub_story/game/streaming/streaming_140fee1b0.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"

void sub_145ebd7b0(uint32_t a1)
{
    if (a1 == 2) {
        *(uint8_t *)&g_1478b28b0 = 0;
        *(ptr_u *)&g_1478b28c0 = (void *)sub_1428b8940;
        *(uint8_t *)&g_1478b28b1 = 0;
        *(uint32_u *)&g_1478b28c8 = 0;
        *(uint16_u *)&g_1478b28cc = 1280;
    }
    return;
}
