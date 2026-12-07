#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a88ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2000.h"
#include "americas/src/sub_story/game/system/system_1424709c0.h"
#include "americas/src/sub_story/game/system/system_1452e7a40.h"

void sub_145a88ac0(uint64_t a1, uint64_t a2)
{
    *(uint32_u *)&g_1475ddbe0 = 0;
    sub_145a88ad0(a1, a2); return;
}

void sub_145a88ad0(uint64_t a1, uint64_t a2)
{
    sub_1452e7a40(&g_1475ddba0);
    *(uint64_u *)&g_1475ddbc0 = a1;
    *(uint64_u *)&g_1475ddbc8 = a2;
    *(uint64_u *)&g_1475ddbd0 = 0;
    *(uint8_t *)&g_1475ddbd8 = *(uint8_t *)&g_1475ddbd8 & 0xfe;
    return;
}
