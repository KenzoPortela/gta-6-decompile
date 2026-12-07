#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b73780.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/peds/peds_141d8c9b0.h"
#include "americas/src/sub_story/game/peds/peds_141d8ca50.h"
#include "americas/src/sub_story/game/peds/peds_141d8caf0.h"
#include "americas/src/sub_story/game/physics/physics_142c8ccd0.h"
#include "americas/src/sub_story/game/physics/physics_142c8cce0.h"
#include "americas/src/sub_story/game/physics/physics_142c8ccf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a20b00.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa6250.h"
#include "americas/src/sub_story/game/streaming/streaming_145aafc30.h"
#include "americas/src/sub_story/game/peds/peds_145cf8020.h"
#include "americas/src/sub_story/game/peds/peds_145cf8030.h"
#include "americas/src/sub_story/game/peds/peds_145cf8090.h"
#include "americas/src/sub_story/game/peds/peds_145cf80f0.h"

int32_t sub_145b73780(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c26488 = (void *)sub_145cf8020;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c26488;
    *(uint64_u *)&g_147c26490 = v1;
    ((struct class_14634d150 *)((struct class_14634d150 *)&g_147c26498))->ctor();
    atexit(sub_142c8ccd0);
    ((struct class_14634d190 *)((struct class_14634d190 *)&g_14a94fc00))->ctor();
    atexit(sub_142c8cce0);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147c264c0 = 0;
    *(uint64_u *)&g_147c264d0 = 0;
    *(ptr_u *)&g_147c264c8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c264f0 = (void *)sub_145aa62c0;
    *(ptr_u *)&g_147c264d8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c26520 = (void *)sub_145cf80f0;
    *(ptr_u *)&g_147c264e0 = (void *)sub_145cf8030;
    *(ptr_u *)&g_147c26530 = (void *)sub_145a20bd0;
    *(uint64_u *)&g_147c264e8 = v2;
    *(ptr_u *)&g_147c264f8 = (void *)&g_147c264e0;
    *(ptr_u *)&g_147c26560 = (void *)sub_145a20d30;
    *(ptr_u *)&g_147c26500 = (void *)sub_145aa6250;
    *(ptr_u *)&g_147c26508 = (void *)&g_147c264f0;
    *(ptr_u *)&g_147c26570 = (void *)sub_145a20cc0;
    *(ptr_u *)&g_147c26510 = (void *)sub_145cf8090;
    *(ptr_u *)&g_147c26528 = (void *)&g_147c26510;
    *(ptr_u *)&g_147c26518 = (void *)&g_147c26500;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c26580;
    *(ptr_u *)&g_147c26540 = (void *)sub_145a20c20;
    *(ptr_u *)&g_147c26548 = (void *)&g_147c26530;
    *(ptr_u *)&g_147c26538 = (void *)&g_147c26520;
    *(ptr_u *)&g_147c26550 = (void *)sub_145a20c70;
    *(ptr_u *)&g_147c26568 = (void *)&g_147c26550;
    *(ptr_u *)&g_147c26558 = (void *)&g_147c26540;
    *(ptr_u *)&g_147c26580 = (void *)sub_145a20b00;
    *(ptr_u *)&g_147c26588 = (void *)&g_147c26570;
    *(ptr_u *)&g_147c26578 = (void *)&g_147c26560;
    *(ptr_u *)&g_147c26590 = (void *)&g_14634d290;
    ((struct class_14634d210 *)((struct class_14634d210 *)&g_149e41ed0))->ctor();
    return atexit(sub_142c8ccf0);
}
