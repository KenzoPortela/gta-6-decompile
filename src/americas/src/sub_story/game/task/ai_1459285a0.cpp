#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1459285a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_14179e8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/peds/peds_1424a5220.h"
#include "americas/src/sub_story/game/stats/stats_143e2cf00.h"
#include "americas/src/sub_story/game/text/text_143e2dcf0.h"
#include "americas/src/sub_story/game/stats/stats_143e2dd00.h"
#include "americas/src/sub_story/game/stats/stats_143e2dd30.h"
#include "americas/src/sub_story/game/text/text_143e2dd40.h"
#include "americas/src/sub_story/game/stats/stats_143e2dd50.h"
#include "americas/src/sub_story/game/stats/stats_143e2dd80.h"
#include "americas/src/sub_story/game/text/text_143e2dd90.h"
#include "americas/src/sub_story/game/text/text_143e2dda0.h"
#include "americas/src/sub_story/game/physics/physics_143e2ddb0.h"
#include "americas/src/sub_story/game/physics/physics_143e2dde0.h"
#include "americas/src/sub_story/game/text/text_143e2ddf0.h"
#include "americas/src/sub_story/game/text/text_143e2de00.h"
#include "americas/src/sub_story/game/text/text_143e2de30.h"
#include "americas/src/sub_story/game/text/text_143e2de40.h"
#include "americas/src/sub_story/game/text/text_143e2dee0.h"
#include "americas/src/sub_story/game/text/text_143e2def0.h"
#include "americas/src/sub_story/game/text/text_143e2df20.h"
#include "americas/src/sub_story/game/text/text_143e2df30.h"
#include "americas/src/sub_story/game/text/text_143e2df40.h"
#include "americas/src/sub_story/game/text/text_143e2df70.h"
#include "americas/src/sub_story/game/text/text_143e2df80.h"
#include "americas/src/sub_story/game/text/text_143e2df90.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_145aabfd0.h"

uint64_t sub_1459285a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c45718));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c45718)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2cf00)), ((uint64_t)(sub_145aabfd0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c44ddb = sub_145928630();
        *(uint64_u *)&g_146c4563f = sub_145928640();
        *(uint64_u *)&g_146c4569b = sub_145928650();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179e8d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145928630(void)
{
    return sub_145928660();
}

uint64_t sub_145928640(void)
{
    return sub_145928730();
}

uint64_t sub_145928650(void)
{
    return sub_145928810();
}

uint64_t sub_145928660(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c44a70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c44a70)), ((uint64_t)(sub_143e2dd90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_1422a4670)));
        *(uint64_u *)&g_146c44955 = sub_1459286d0();
        *(uint64_u *)&g_146c449f1 = sub_1459286d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459286d0(void)
{
    return sub_1459286e0();
}

uint64_t sub_1459286e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c44908));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c44908)), ((uint64_t)(sub_143e2dda0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2ddb0)), ((uint64_t)(sub_143e2dde0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145928730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c44d28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c44d28)), ((uint64_t)(sub_143e2dcf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2dd00)), ((uint64_t)(sub_143e2dd30)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c44c31 = sub_1459287b0();
        *(uint64_u *)&g_146c44c8d = sub_1459287b0();
        *(uint64_u *)&g_146c44ce9 = sub_1459287b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459287b0(void)
{
    return sub_1459287c0();
}

uint64_t sub_1459287c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c44b50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c44b50)), ((uint64_t)(sub_143e2dd40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2dd50)), ((uint64_t)(sub_143e2dd80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145928810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c44830));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c44830)), ((uint64_t)(sub_143e2ddf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2de00)), ((uint64_t)(sub_143e2de30)), ((uint64_t)(sub_143e2de40)));
        *(uint64_u *)&g_146c44547 = sub_1459288b0();
        *(uint64_u *)&g_146c445a3 = sub_1459288b0();
        *(uint64_u *)&g_146c445ff = sub_1459288b0();
        *(uint64_u *)&g_146c4465b = sub_1459288b0();
        *(uint64_u *)&g_146c446e3 = sub_1459288c0();
        *(uint64_u *)&g_146c4477f = sub_1459288d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459288b0(void)
{
    return sub_1459288e0();
}

uint64_t sub_1459288c0(void)
{
    return sub_145928980();
}

uint64_t sub_1459288d0(void)
{
    return sub_145928930();
}

uint64_t sub_1459288e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c440e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c440e0)), ((uint64_t)(sub_143e2df30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2df40)), ((uint64_t)(sub_143e2df70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145928930(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c43f60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c43f60)), ((uint64_t)(sub_143e2df80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2df90)), ((uint64_t)(sub_143e2dfc0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145928980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c44228));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c44228)), ((uint64_t)(sub_143e2dee0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2def0)), ((uint64_t)(sub_143e2df20)), ((uint64_t)(sub_1424a5220)));
    }
    return (uint64_t)v1;
}
