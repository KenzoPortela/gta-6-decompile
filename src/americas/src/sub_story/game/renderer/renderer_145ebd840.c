#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebd840.h"
#include "americas/src/sub_story/game/streaming/streaming_140fee0b0.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"

void sub_145ebd840(uint32_t a1)
{
    if (a1 == 2) {
        *(uint8_t *)&g_1478b4ab0 = 0;
        *(ptr_u *)&g_1478b4a40 = (void *)sub_1428b8550;
        *(uint32_u *)&g_1478b4a48 = 0;
        *(uint16_u *)&g_1478b4a4c = 1280;
    }
    return;
}
