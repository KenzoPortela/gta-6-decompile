#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9b5d0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/system/system_14146c320.h"
#include "americas/src/sub_story/game/renderer/renderer_145543660.h"

void sub_145d9b5d0(uint32_t a1)
{
    *(uint64_u *)&g_149fd6200 = sub_145543660(*(uint64_u *)sub_14003b530(&g_14ab42e88, a1), 0xbe35467d);
    *(uint64_u *)&g_149fd6208 = sub_145543660(*(uint64_u *)sub_14003b530(&g_14ab42e88, a1), 0x2c29293c);
    *(uint64_u *)&g_149fd6210 = sub_145543660(*(uint64_u *)sub_14003b530(&g_14ab42e88, a1), 0x52047cf8);
    return;
}
