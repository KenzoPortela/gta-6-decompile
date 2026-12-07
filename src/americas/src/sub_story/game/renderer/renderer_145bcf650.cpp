#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcf650.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6690.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcd800.h"
#include "americas/src/sub_story/game/physics/physics_141e0b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143bde4c0.h"
#include "americas/src/sub_story/game/task/ai_143bde540.h"
#include "americas/src/sub_story/game/scene/scene_143bde5a0.h"
#include "americas/src/sub_story/game/task/ai_143be66b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_145da9b20.h"

int32_t sub_145bcf650(void)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1492a7f60 = (void *)sub_145da9b20;
    *(ptr_u *)&g_1492a7f70 = (void *)sub_145da9b30;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492a7f70;
    *(ptr_u *)&g_1492a7f78 = (void *)&g_1492a7f60;
    *(uint64_u *)&g_1492a7f68 = v1;
    ((struct class_146535400 *)((struct class_146535400 *)&g_1492a7f80))->ctor();
    atexit(sub_143bde4c0);
    *(uint64_u *)&g_1492a7ff8 = 64;
    atexit(sub_143bde540);
    *(uint64_u *)&g_1492aaa08 = 127;
    *(uint64_u *)&g_1492aaa00 = 0xffffffff00000000;
    *(uint64_u *)&g_1492aaa40 = 512;
    *(uint32_u *)&g_1492aaa10 = 0;
    *(uint32_u *)&g_1492aaa1c = 1000;
    atexit(sub_143bde5a0);
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1492ab248 = (void *)sub_145da9b40;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492ab248;
    *(uint64_u *)&g_1492ab250 = v2;
    *(uint64_u *)&g_1492ab260 = 127;
    *(uint64_u *)&g_1492ab258 = 0xffffffff00000000;
    *(uint32_u *)&g_1492ab268 = 0;
    *(uint32_u *)&g_1492ab274 = 1000;
    *(uint128_u *)&g_1492ab278 = 0;
    atexit(sub_143bde5c0);
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1492ab288 = (void *)sub_145da9b50;
    *(ptr_u *)&g_1492ab298 = (void *)sub_145da9b60;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492ab298;
    *(v256_u *)&g_1492ab2d0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_1492ab2a0 = (void *)&g_1492ab288;
    *(uint64_u *)&g_1492ab290 = v3;
    return atexit(sub_143bde600);
}
