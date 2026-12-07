#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebd760.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"

void sub_145ebd760(uint32_t a1)
{
    if (a1 == 2) {
        *(uint32_u *)&g_14692cf20 = 0xffffffff;
        *(uint32_u *)&g_1478ccbf8 = 0;
        *(ptr_u *)&g_1478ccbf0 = (void *)sub_1428b9080;
        *(uint16_u *)&g_1478ccbfc = 1282;
        *(ptr_u *)&g_1478ccc18 = (void *)sub_1428b9080;
        *(uint32_u *)&g_1478ccc20 = 0;
        *(uint32_u *)&g_1478ccbe8 = 0;
        *(uint16_u *)&g_1478ccc24 = 1282;
    }
    return;
}
