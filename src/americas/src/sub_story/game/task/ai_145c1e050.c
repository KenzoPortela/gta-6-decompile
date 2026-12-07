#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c1e050.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/physics/physics_141e0e650.h"
#include "americas/src/sub_story/game/physics/TurbulentDisplace.h"
#include "americas/src/sub_story/game/renderer/renderer_14290a210.h"

void sub_145c1e050(void)
{
    sub_141e0e830();
    sub_145c1e070();
    sub_141e0e650(); return;
}

void sub_145c1e070(void)
{
    uint8_t local_c30[37];
    uint8_t local_c08[3072];

    memcpy(local_c08, &g_1462ff0d0, 3072);
    *(ptr_u *)local_c30 = local_c08;
    *(uint64_u *)&local_c30[8] = 3072;
    *(uint128_u *)&local_c30[16] = 0;
    *(uint64_u *)&local_c30[29] = 0;
    *(uint64_u *)&g_149164e40 = sub_140ad0ad0(768, 4, 0, local_c30, 8, 0, 45, 0, 0);
    return;
}
