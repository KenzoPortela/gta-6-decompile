#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14594dd20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aea0.h"
#include "americas/src/sub_story/game/network/network_1420ab5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca600.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca640.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca670.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca800.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca810.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca850.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca900.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca910.h"
#include "americas/src/sub_story/game/script/script_142aca940.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca950.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca980.h"
#include "americas/src/sub_story/game/script/script_142aca990.h"
#include "americas/src/sub_story/game/script/script_142aca9a0.h"
#include "americas/src/sub_story/game/script/script_145ceb480.h"
#include "americas/src/sub_story/game/peds/peds_145ec1200.h"
#include "americas/src/sub_story/game/peds/peds_145ec1210.h"

uint64_t sub_14594dd20(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14699d930;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14699d930, sub_145ec1200);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142aca600, sub_142aca640, sub_142aca670);
        *(uint64_u *)&g_14699d829 = sub_14594dd90();
        *(uint64_u *)&g_14699d8ad = sub_14594dda0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14594dd90(void)
{
    return sub_14594ddb0();
}

uint64_t sub_14594dda0(void)
{
    return sub_14594de00();
}

uint64_t sub_14594ddb0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14699d2f8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14699d2f8, sub_142aca940);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142aca950, sub_142aca980, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_14594de00(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14699d7c8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14699d7c8, sub_142aca800);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142aca810, sub_145ec1210, sub_142aca850);
        *(uint64_u *)&g_14699d41b = sub_14594dea0();
        *(uint64_u *)&g_14699d4b7 = sub_14594dea0();
        *(uint64_u *)&g_14699d553 = sub_14594dea0();
        *(uint64_u *)&g_14699d5ef = sub_14594dea0();
        *(uint64_u *)&g_14699d68b = sub_14594deb0();
        *(uint64_u *)&g_14699d727 = sub_14594dec0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14594dea0(void)
{
    return sub_14594ded0();
}

uint64_t sub_14594deb0(void)
{
    return sub_14594df20();
}

uint64_t sub_14594dec0(void)
{
    return sub_14594df70();
}

uint64_t sub_14594ded0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14699d120;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14699d120, sub_142aca990);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420ab5c0, sub_141f6aea0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_14594df20(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14699cfd0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14699cfd0, sub_142aca9a0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420ab5c0, sub_141f6aea0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_14594df70(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14699d3c0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14699d3c0, sub_142aca900);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142aca910, sub_145ceb480, sub_140004380);
    }
    return (uint64_t)v1;
}
