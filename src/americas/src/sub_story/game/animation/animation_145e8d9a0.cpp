#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145e8d9a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce5a70.h"
#include "americas/src/sub_story/game/system/system_141cf38e0.h"
#include "americas/src/sub_story/game/task/ai_144b80a50.h"
#include "americas/src/sub_story/game/task/ai_144b80a60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fe0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fe1d0.h"
#include "americas/src/sub_story/game/network/network_145916b90.h"
#include "americas/src/sub_story/game/peds/peds_145916df0.h"
#include "americas/src/sub_story/game/peds/peds_145927220.h"
#include "americas/src/sub_story/game/peds/peds_1459dcee0.h"
#include "americas/src/sub_story/game/animation/animation_145e8dcc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e8dcd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e8dce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e8dd20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e8dd40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e8dda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e8ddb0.h"

uint64_t sub_145e8d9a0(void)
{
    uint64_t v1;

    ((struct class_1466e07b0 *)((struct class_1466e07b0 *)&g_14a954cc8))->ctor();
    atexit(sub_144b80a50);
    ((struct class_1466e07d0 *)((struct class_1466e07d0 *)&g_14a954d10))->ctor();
    atexit(sub_144b80a60);
    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14a954e70 = 0;
    *(uint64_u *)&g_14a954e80 = 0;
    *(ptr_u *)&g_14a954ea0 = (void *)sub_145916e00;
    *(ptr_u *)&g_14a954e78 = (void *)sub_140004380;
    *(ptr_u *)&g_14a954e88 = (void *)sub_140004380;
    *(ptr_u *)&g_14a954eb0 = (void *)sub_145916d80;
    *(ptr_u *)&g_14a954eb8 = (void *)&g_14a954ea0;
    *(ptr_u *)&g_14a954e90 = (void *)sub_145e8dcc0;
    *(ptr_u *)&g_14a954ee0 = (void *)sub_145e8dce0;
    *(uint64_u *)&g_14a954e98 = v1;
    *(ptr_u *)&g_14a954ea8 = (void *)&g_14a954e90;
    *(ptr_u *)&g_14a954ef0 = (void *)sub_145e8dcf0;
    *(ptr_u *)&g_14a954ec0 = (void *)sub_145e8dcd0;
    *(ptr_u *)&g_14a954ec8 = (void *)&g_14a954eb0;
    *(ptr_u *)&g_14a954f20 = (void *)sub_1459275c0;
    *(ptr_u *)&g_14a954ed0 = (void *)sub_1459276d0;
    *(ptr_u *)&g_14a954ed8 = (void *)&g_14a954ec0;
    *(ptr_u *)&g_14a954ee8 = (void *)&g_14a954ed0;
    *(ptr_u *)&g_14a954f30 = (void *)sub_145e8dd20;
    *(ptr_u *)&g_14a954f00 = (void *)sub_145e8dd00;
    *(ptr_u *)&g_14a954ef8 = (void *)&g_14a954ee0;
    *(ptr_u *)&g_14a954f08 = (void *)&g_14a954ef0;
    *(ptr_u *)&g_14a954f60 = (void *)sub_1458fe160;
    *(ptr_u *)&g_14a954f10 = (void *)sub_145e8dd10;
    *(ptr_u *)&g_14a954f18 = (void *)&g_14a954f00;
    *(ptr_u *)&g_14a954f28 = (void *)&g_14a954f10;
    *(ptr_u *)&g_14a954f70 = (void *)sub_1458fe0f0;
    *(ptr_u *)&g_14a954f40 = (void *)sub_145e8dd30;
    *(ptr_u *)&g_14a954f38 = (void *)&g_14a954f20;
    *(ptr_u *)&g_14a954f48 = (void *)&g_14a954f30;
    *(ptr_u *)&g_14a954fa0 = (void *)sub_145e8dda0;
    *(ptr_u *)&g_14a954f50 = (void *)sub_1458fe1e0;
    *(ptr_u *)&g_14a954f58 = (void *)&g_14a954f40;
    *(ptr_u *)&g_14a954f68 = (void *)&g_14a954f50;
    *(ptr_u *)&g_14a954fb0 = (void *)sub_1459de7a0;
    *(ptr_u *)&g_14a954f80 = (void *)sub_145e8dd40;
    *(ptr_u *)&g_14a954f78 = (void *)&g_14a954f60;
    *(ptr_u *)&g_14a954f88 = (void *)&g_14a954f70;
    *(ptr_u *)&g_14a954fe0 = (void *)sub_145916d10;
    *(ptr_u *)&g_14a954f90 = (void *)sub_1459de840;
    *(ptr_u *)&g_14a954f98 = (void *)&g_14a954f80;
    *(ptr_u *)&g_14a954fa8 = (void *)&g_14a954f90;
    *(ptr_u *)&g_14a954ff0 = (void *)sub_145916cc0;
    *(ptr_u *)&g_14a954fc0 = (void *)sub_145e8ddb0;
    *(ptr_u *)&g_14a954fb8 = (void *)&g_14a954fa0;
    *(ptr_u *)&g_14a954fc8 = (void *)&g_14a954fb0;
    *(ptr_u *)&g_14abce390 = (void *)&g_14a955000;
    *(ptr_u *)&g_14a954fd0 = (void *)sub_1459de3b0;
    *(ptr_u *)&g_14a954fd8 = (void *)&g_14a954fc0;
    *(ptr_u *)&g_14a954fe8 = (void *)&g_14a954fd0;
    *(ptr_u *)&g_14a955000 = (void *)sub_145916c10;
    *(ptr_u *)&g_14a954ff8 = (void *)&g_14a954fe0;
    *(ptr_u *)&g_14a955008 = (void *)&g_14a954ff0;
    return (uint64_t)&g_14a954ff0;
}
