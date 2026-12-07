#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e3c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/scene/scene_14097a390.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a0160.h"
#include "americas/src/sub_story/game/frontend/frontend_14168b910.h"
#include "americas/src/sub_story/game/network/network_1419111c0.h"
#include "americas/src/sub_story/game/network/network_141f7ad90.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/scene/scene_141fe5950.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/task/ai_14235e6e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14238aa00.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/task/ai_142644740.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/task/ai_14300fad0.h"
#include "americas/src/sub_story/game/task/ai_14300fae0.h"
#include "americas/src/sub_story/game/task/ai_14300fb10.h"
#include "americas/src/sub_story/game/task/ai_14300fb20.h"
#include "americas/src/sub_story/game/task/ai_14300fb30.h"
#include "americas/src/sub_story/game/task/ai_14300fb40.h"
#include "americas/src/sub_story/game/task/ai_14300fb70.h"
#include "americas/src/sub_story/game/task/ai_14300fb80.h"
#include "americas/src/sub_story/game/task/ai_14300fb90.h"
#include "americas/src/sub_story/game/task/ai_14300fba0.h"
#include "americas/src/sub_story/game/task/ai_14300fbb0.h"
#include "americas/src/sub_story/game/task/ai_14300fbc0.h"
#include "americas/src/sub_story/game/task/ai_143010970.h"
#include "americas/src/sub_story/game/task/ai_143010980.h"
#include "americas/src/sub_story/game/task/ai_1430109b0.h"
#include "americas/src/sub_story/game/task/ai_1430109c0.h"
#include "americas/src/sub_story/game/task/ai_1430109d0.h"
#include "americas/src/sub_story/game/task/ai_143010a00.h"
#include "americas/src/sub_story/game/task/ai_143010a10.h"
#include "americas/src/sub_story/game/task/ai_143010a20.h"
#include "americas/src/sub_story/game/task/ai_143010a50.h"
#include "americas/src/sub_story/game/task/ai_143010a60.h"
#include "americas/src/sub_story/game/frontend/frontend_143010a70.h"
#include "americas/src/sub_story/game/task/ai_143010aa0.h"
#include "americas/src/sub_story/game/task/ai_143010ab0.h"
#include "americas/src/sub_story/game/task/ai_143010ac0.h"
#include "americas/src/sub_story/game/task/ai_143010ad0.h"
#include "americas/src/sub_story/game/task/ai_143010b00.h"
#include "americas/src/sub_story/game/task/ai_143010b10.h"
#include "americas/src/sub_story/game/task/ai_143010b20.h"
#include "americas/src/sub_story/game/task/ai_143010b50.h"
#include "americas/src/sub_story/game/task/ai_143010b60.h"
#include "americas/src/sub_story/game/task/ai_143010b70.h"
#include "americas/src/sub_story/game/task/ai_143010b80.h"
#include "americas/src/sub_story/game/task/ai_143010bb0.h"
#include "americas/src/sub_story/game/task/ai_143010bc0.h"
#include "americas/src/sub_story/game/peds/peds_143010bd0.h"
#include "americas/src/sub_story/game/peds/peds_143010c00.h"
#include "americas/src/sub_story/game/peds/peds_143010c10.h"
#include "americas/src/sub_story/game/peds/peds_143010c20.h"
#include "americas/src/sub_story/game/peds/peds_143010c50.h"
#include "americas/src/sub_story/game/peds/peds_143010c60.h"
#include "americas/src/sub_story/game/peds/peds_143010c70.h"
#include "americas/src/sub_story/game/peds/peds_143010ca0.h"
#include "americas/src/sub_story/game/peds/peds_143010cb0.h"
#include "americas/src/sub_story/game/peds/peds_143010cc0.h"
#include "americas/src/sub_story/game/peds/peds_143010cf0.h"
#include "americas/src/sub_story/game/peds/peds_143010d00.h"
#include "americas/src/sub_story/game/peds/peds_143010d10.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7160.h"

uint64_t sub_1459e3c30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a97188));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a97188)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1419111c0)), ((uint64_t)(sub_14300fbc0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a96613 = sub_1459e3d80();
        *(uint64_u *)&g_146a9666f = sub_1459e3d90();
        *(uint64_u *)&g_146a966cb = sub_1459e3da0();
        *(uint64_u *)&g_146a96727 = sub_1459e3db0();
        *(uint64_u *)&g_146a96783 = sub_1459e3dc0();
        *(uint64_u *)&g_146a967df = sub_1459e3dd0();
        *(uint64_u *)&g_146a9683b = sub_1459e3de0();
        *(uint64_u *)&g_146a96897 = sub_1459e3df0();
        *(uint64_u *)&g_146a968f3 = sub_1459e3e00();
        *(uint64_u *)&g_146a9694f = sub_1459e3e10();
        *(uint64_u *)&g_146a969ab = sub_1459e3e20();
        *(uint64_u *)&g_146a96a07 = sub_1459e3e30();
        *(uint64_u *)&g_146a96a63 = sub_1459e3e40();
        *(uint64_u *)&g_146a96abf = sub_1459e3e50();
        *(uint64_u *)&g_146a96b1b = sub_1459e3e60();
        *(uint64_u *)&g_146a96b77 = sub_1459e3e70();
        *(uint64_u *)&g_146a96bd3 = sub_1459e3e80();
        *(uint64_u *)&g_146a96c2f = sub_1459e3e90();
        *(uint64_u *)&g_146a96cb3 = sub_1459e3ea0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459a7280());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e3d80(void)
{
    return sub_1459e3eb0();
}

uint64_t sub_1459e3d90(void)
{
    return sub_1459e3f00();
}

uint64_t sub_1459e3da0(void)
{
    return sub_1459e3f50();
}

uint64_t sub_1459e3db0(void)
{
    return sub_1459e3fa0();
}

uint64_t sub_1459e3dc0(void)
{
    return sub_1459e3ff0();
}

uint64_t sub_1459e3dd0(void)
{
    return sub_1459e4040();
}

uint64_t sub_1459e3de0(void)
{
    return sub_1459e4090();
}

uint64_t sub_1459e3df0(void)
{
    return sub_1459e40e0();
}

uint64_t sub_1459e3e00(void)
{
    return sub_1459e4360();
}

uint64_t sub_1459e3e10(void)
{
    return sub_1459e4130();
}

uint64_t sub_1459e3e20(void)
{
    return sub_1459e4470();
}

uint64_t sub_1459e3e30(void)
{
    return sub_1459e43b0();
}

uint64_t sub_1459e3e40(void)
{
    return sub_1459e4310();
}

uint64_t sub_1459e3e50(void)
{
    return sub_1459e41d0();
}

uint64_t sub_1459e3e60(void)
{
    return sub_1459e42c0();
}

uint64_t sub_1459e3e70(void)
{
    return sub_1459e4220();
}

uint64_t sub_1459e3e80(void)
{
    return sub_1459e4270();
}

uint64_t sub_1459e3e90(void)
{
    return sub_1459e4530();
}

uint64_t sub_1459e3ea0(void)
{
    return sub_1459e4180();
}

uint64_t sub_1459e3eb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a940a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a940a8)), ((uint64_t)(sub_143010d00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143010d10)), ((uint64_t)(sub_1410a0160)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e3f00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a953b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a953b8)), ((uint64_t)(sub_143010cb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143010cc0)), ((uint64_t)(sub_143010cf0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e3f50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a95868));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a95868)), ((uint64_t)(sub_143010c60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143010c70)), ((uint64_t)(sub_143010ca0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e3fa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a95b48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a95b48)), ((uint64_t)(sub_143010c10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143010c20)), ((uint64_t)(sub_143010c50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e3ff0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a95c00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a95c00)), ((uint64_t)(sub_143010bc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143010bd0)), ((uint64_t)(sub_143010c00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e4040(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a95e20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a95e20)), ((uint64_t)(sub_143010b70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143010b80)), ((uint64_t)(sub_143010bb0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e4090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a95ef8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a95ef8)), ((uint64_t)(sub_143010b60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143010b20)), ((uint64_t)(sub_143010b50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e40e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a95fb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a95fb0)), ((uint64_t)(sub_143010b10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143010b20)), ((uint64_t)(sub_143010b50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e4130(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a96008));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a96008)), ((uint64_t)(sub_143010ac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143010ad0)), ((uint64_t)(sub_143010b00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e4180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a96288));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a96288)), ((uint64_t)(sub_143010a60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143010a70)), ((uint64_t)(sub_14168b910)), ((uint64_t)(sub_14235e6e0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e41d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a96370));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a96370)), ((uint64_t)(sub_143010a10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143010a20)), ((uint64_t)(sub_143010a50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e4220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a96488));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a96488)), ((uint64_t)(sub_1430109c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430109d0)), ((uint64_t)(sub_143010a00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e4270(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a96578));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a96578)), ((uint64_t)(sub_143010970)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143010980)), ((uint64_t)(sub_1430109b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e42c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a973c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a973c0)), ((uint64_t)(sub_14300fb90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a1ce0)), ((uint64_t)(sub_141f7ad90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e4310(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a97440));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a97440)), ((uint64_t)(sub_14300fb80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ebe970)), ((uint64_t)(sub_141fe5950)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e4360(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a975a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a975a0)), ((uint64_t)(sub_14300fb30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300fb40)), ((uint64_t)(sub_14300fb70)), ((uint64_t)(sub_14238b530)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e43b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a96150));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a96150)), ((uint64_t)(sub_143010aa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146a960d3 = sub_1459e4410();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e4410(void)
{
    return sub_1459e4420();
}

uint64_t sub_1459e4420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a96088));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a96088)), ((uint64_t)(sub_143010ab0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7d50)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e4470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a97370));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a97370)), ((uint64_t)(sub_14300fba0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146a972f3 = sub_1459e44d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e44d0(void)
{
    return sub_1459e44e0();
}

uint64_t sub_1459e44e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a972a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a972a8)), ((uint64_t)(sub_14300fbb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7d50)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e4530(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a97870));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a97870)), ((uint64_t)(sub_14300fad0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300fae0)), ((uint64_t)(sub_14300fb10)), ((uint64_t)(sub_142644740)));
        *(uint64_u *)&g_146a977f3 = sub_1459e4590();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e4590(void)
{
    return sub_1459e45a0();
}

uint64_t sub_1459e45a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a97638));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a97638)), ((uint64_t)(sub_14300fb20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
