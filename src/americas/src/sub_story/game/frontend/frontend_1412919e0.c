#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1412919e0.h"
#include "americas/src/sub_story/game/task/ai_1406a7a50.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5000.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5030.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5060.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"

void sub_1412919e0(void)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146164040;
    *(ptr_u *)&g_147b99cf8 = (void *)sub_142913b10;
    *(ptr_u *)&g_147b99cf0 = (void *)sub_142913aa0;
    *(ptr_u *)&g_147b99d00 = (void *)sub_1406a7e70;
    *(ptr_u *)&g_147b99d08 = (void *)sub_1406a7e20;
    *(ptr_u *)&g_147b99d10 = (void *)sub_142913b80;
    *(ptr_u *)&g_147b99d18 = (void *)sub_141fb5000;
    *(ptr_u *)&g_147b99d20 = (void *)sub_142913bd0;
    *(ptr_u *)&g_147b99d28 = (void *)sub_141fb5030;
    *(v256_t *)&g_147b99d60 = v1;
    *(uint64_u *)&g_147b99d80 = 0x800000004;
    *(uint64_u *)((void *)&g_147b99d80 + 8) = 0x800000004;
    *(ptr_u *)&g_147b99d30 = (void *)sub_1406a7fe0;
    *(ptr_u *)&g_147b99d38 = (void *)sub_141fb5060;
    *(ptr_u *)&g_147b99d40 = (void *)sub_142913c20;
    *(ptr_u *)&g_147b99d48 = (void *)sub_142913c50;
    return;
}
