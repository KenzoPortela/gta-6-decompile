#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acf3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14043a760.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_140d30dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d9eca0.h"
#include "americas/src/sub_story/game/task/ai_140f15550.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17460.h"
#include "americas/src/sub_story/game/renderer/renderer_145acf480.h"

void sub_145acf3d0(void)
{
    sub_145acf400();
    *(uint64_u *)&g_1476b44e0 = 0x280004;
    *(uint32_u *)&g_1476b45e0 = 1;
    return;
}

void sub_145acf400(void)
{
    *(ptr_u *)&g_1476b44f0 = (void *)&g_1461f6010;
    *(uint128_t *)&g_1476b4540 = 0;
    *(uint128_t *)&g_1476b4570 = 0;
    *(uint128_u *)&g_1476b4594 = 0;
    sub_145acf480(&g_1476b45a4);
    *(uint64_u *)&g_1476b44f8 = 0;
    *(uint32_u *)&g_1476b4500 = 1;
    *(uint16_u *)&g_1476b4590 = 1;
    *(uint8_t *)&g_1476b4592 = 1;
    *(v256_u *)&g_1476b4508 = v256(0, 0, 0, 0);
    return;
}
