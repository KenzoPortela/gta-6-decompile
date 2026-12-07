#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145986c50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_1416708a0.h"
#include "americas/src/sub_story/game/peds/peds_1417ac600.h"
#include "americas/src/sub_story/game/scene/scene_1418f5e20.h"
#include "americas/src/sub_story/game/system/system_141f7ae20.h"
#include "americas/src/sub_story/game/task/ai_142025680.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4750.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/task/ai_142643e80.h"
#include "americas/src/sub_story/game/audio/audio_142ae5e60.h"
#include "americas/src/sub_story/game/audio/audio_142c29440.h"
#include "americas/src/sub_story/game/task/ai_143465f00.h"
#include "americas/src/sub_story/game/task/ai_143467230.h"
#include "americas/src/sub_story/game/task/ai_143467240.h"
#include "americas/src/sub_story/game/task/ai_143467270.h"
#include "americas/src/sub_story/game/task/ai_1434672c0.h"
#include "americas/src/sub_story/game/task/ai_1434672d0.h"
#include "americas/src/sub_story/game/task/ai_1434672e0.h"
#include "americas/src/sub_story/game/task/ai_1434672f0.h"
#include "americas/src/sub_story/game/task/ai_143467320.h"
#include "americas/src/sub_story/game/task/ai_143467330.h"
#include "americas/src/sub_story/game/task/ai_143467360.h"
#include "americas/src/sub_story/game/network/network_1457c6620.h"
#include "americas/src/sub_story/game/task/ai_145edd150.h"
#include "americas/src/sub_story/game/task/ai_145edd170.h"

uint64_t sub_145986c50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b36428));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b36428)), ((uint64_t)(sub_1434670e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1434670f0)), ((uint64_t)(sub_143467120)), ((uint64_t)(sub_143467130)));
        *(uint64_u *)&g_146b35e45 = sub_145986cd0();
        *(uint64_u *)&g_146b35ed8 = sub_145986ce0();
        *(uint64_u *)&g_146b35ff8 = sub_145986cf0();
        *(uint64_u *)&g_146b360c0 = sub_145986d00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145986cd0(void)
{
    return sub_145986d80();
}

uint64_t sub_145986ce0(void)
{
    return sub_145986f40();
}

uint64_t sub_145986cf0(void)
{
    return sub_145987020();
}

uint64_t sub_145986d00(void)
{
    return sub_145986d10();
}

uint64_t sub_145986d10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b36cf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b36cf0)), ((uint64_t)(sub_1434667b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c29440)), ((uint64_t)(sub_1457c6620)), ((uint64_t)(sub_1434667c0)));
        *(uint64_u *)&g_146b36c74 = sub_145986d70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145986d70(void)
{
    return sub_145986e60();
}

uint64_t sub_145986d80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b36888));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b36888)), ((uint64_t)(sub_1434669c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1434669d0)), ((uint64_t)(sub_143466a00)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146b367ef = sub_145986df0();
        *(uint64_u *)&g_146b3684b = sub_145986df0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145986df0(void)
{
    return sub_145986e00();
}

uint64_t sub_145986e00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b36778));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b36778)), ((uint64_t)(sub_143466a10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7ae20)), ((uint64_t)(sub_1424a4750)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146b36739 = sub_1417ac600();
    }
    return (uint64_t)v1;
}

uint64_t sub_145986e60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b36bc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b36bc8)), ((uint64_t)(sub_1434668b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1434668c0)), ((uint64_t)(sub_143466900)), ((uint64_t)(sub_143466920)));
        *(uint64_u *)&g_146b36aed = sub_145986ed0();
        *(uint64_u *)&g_146b36b89 = sub_1417ac600();
    }
    return (uint64_t)v1;
}

uint64_t sub_145986ed0(void)
{
    return sub_145986ee0();
}

uint64_t sub_145986ee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b36a88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b36a88)), ((uint64_t)(sub_143466980)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143466990)), ((uint64_t)(sub_1416708a0)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146b36907 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145986f40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b35630));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b35630)), ((uint64_t)(sub_1434672e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1434672f0)), ((uint64_t)(sub_145edd170)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146b354e1 = sub_145986fc0();
        *(uint64_u *)&g_146b3553d = sub_145986fc0();
        *(uint64_u *)&g_146b35599 = sub_145986fc0();
        *(uint64_u *)&g_146b355f5 = sub_145986fc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145986fc0(void)
{
    return sub_145986fd0();
}

uint64_t sub_145986fd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b35490));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b35490)), ((uint64_t)(sub_143467320)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143467330)), ((uint64_t)(sub_143467360)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145987020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b35d88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b35d88)), ((uint64_t)(sub_143467230)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143467240)), ((uint64_t)(sub_145edd150)), ((uint64_t)(sub_143467270)));
        *(uint64_u *)&g_146b35a29 = sub_1459870a0();
        *(uint64_u *)&g_146b35af3 = sub_1459870b0();
        *(uint64_u *)&g_146b35bd7 = sub_1459870c0();
        *(uint64_u *)&g_146b35c73 = sub_1459870d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459870a0(void)
{
    return sub_145987130();
}

uint64_t sub_1459870b0(void)
{
    return sub_145987180();
}

uint64_t sub_1459870c0(void)
{
    return sub_1459871d0();
}

uint64_t sub_1459870d0(void)
{
    return sub_1459870e0();
}

uint64_t sub_1459870e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b358e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b358e8)), ((uint64_t)(sub_1434672d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142643e80)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145987130(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b359a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b359a0)), ((uint64_t)(sub_1434672c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145987180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b365c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b365c8)), ((uint64_t)(sub_143466a60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae5e60)), ((uint64_t)(sub_142025680)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459871d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b366a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b366a8)), ((uint64_t)(sub_143466a20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143466a30)), ((uint64_t)(sub_1418f5e20)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
