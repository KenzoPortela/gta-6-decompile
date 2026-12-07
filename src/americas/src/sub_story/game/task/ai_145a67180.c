#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a67180.h"
#include "americas/src/sub_story/game/task/ai_141cfaec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f2900.h"
#include "americas/src/sub_story/game/network/network_1432bc2f0.h"

void sub_145a67180(uint32_t a1, uint32_t a2)
{
    *(uint32_u *)&g_1476599d0 = a1;
    *(uint32_u *)&g_1476599d4 = a2;
    *(uint8_t *)&g_1476599d8 = 28;
    *(uint8_t *)&g_1476599cc = 1;
    sub_141cfaec0(a1, a2);
    sub_145a671b0(); return;
}

void sub_145a671b0(void)
{
    *(uint32_u *)&g_1476599dc = 0;
    if (*(uint8_t *)&g_1476599cc != 0) {
        *(uint32_u *)&g_1476599dc = 1;
        *(uint32_u *)&g_1476599e0 = 0;
        *(uint64_u *)&g_147659a08 = 0;
        *(ptr_u *)&g_1476599e8 = (void *)sub_1425f2900;
    }
    return;
}
