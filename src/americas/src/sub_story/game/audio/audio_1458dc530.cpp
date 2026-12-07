#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458dc530.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/task/ai_142647e30.h"
#include "americas/src/sub_story/game/peds/peds_143a94e30.h"
#include "americas/src/sub_story/game/renderer/renderer_143a94e40.h"
#include "americas/src/sub_story/game/renderer/renderer_143a94e70.h"
#include "americas/src/sub_story/game/peds/peds_143a94e80.h"
#include "americas/src/sub_story/game/peds/peds_143a954c0.h"
#include "americas/src/sub_story/game/peds/peds_143a954d0.h"
#include "americas/src/sub_story/game/peds/peds_143a95500.h"
#include "americas/src/sub_story/game/streaming/streaming_143a95510.h"
#include "americas/src/sub_story/game/peds/peds_143a95540.h"
#include "americas/src/sub_story/game/peds/peds_143a95550.h"
#include "americas/src/sub_story/game/peds/peds_143a95580.h"
#include "americas/src/sub_story/game/peds/peds_143a95590.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_145818b70.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ea00.h"
#include "americas/src/sub_story/game/camera/camera_145886350.h"
#include "americas/src/sub_story/game/frontend/frontend_14588fc10.h"
#include "americas/src/sub_story/game/audio/audio_1458dc820.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbac40.h"

uint64_t sub_1458dc530(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c03d48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c03d48)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145bbac40)), ((uint64_t)(sub_142647e30)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468c46e9 = sub_1458dc5a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458dc5a0(void)
{
    return sub_1458dc5b0();
}

uint64_t sub_1458dc5b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bfc7d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bfc7d8)), ((uint64_t)(sub_143a94e30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a94e40)), ((uint64_t)(sub_143a94e70)), ((uint64_t)(sub_143a94e80)));
        *(uint64_u *)&g_146bfba9a = sub_1458dc680();
        *(uint64_u *)&g_146bfbb36 = sub_1458dc690();
        *(uint64_u *)&g_146bfc638 = sub_1458dc670();
        *(uint64_u *)&g_146bfc694 = sub_1458dc670();
        sub_141293be0(&g_146bfb48e, 0xd1026f2c);
        sub_141293be0(&g_146bfb4b6, 0x55cdf626);
        sub_141293be0(&g_146bfb4de, 0xf9908c36);
    }
    return (uint64_t)v1;
}

uint64_t sub_1458dc670(void)
{
    return sub_1458dc740();
}

uint64_t sub_1458dc680(void)
{
    return sub_1458dc6a0();
}

uint64_t sub_1458dc690(void)
{
    return sub_1458dc6f0();
}

uint64_t sub_1458dc6a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf57a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf57a8)), ((uint64_t)(sub_143a95500)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a95510)), ((uint64_t)(sub_14583ea00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458dc6f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf58b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf58b8)), ((uint64_t)(sub_143a954c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a954d0)), ((uint64_t)(sub_14588fc10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458dc740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf56d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf56d8)), ((uint64_t)(sub_143a95540)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a95550)), ((uint64_t)(sub_143a95580)), ((uint64_t)(sub_143a95590)));
        *(uint64_u *)&g_146bf514f = sub_145886490();
        *(uint64_u *)&g_146bf5203 = sub_1458dc820();
        *(uint64_u *)&g_146bf525f = sub_145886490();
        *(uint64_u *)&g_146bf5313 = sub_1458dc820();
        *(uint64_u *)&g_146bf536f = sub_145886490();
        *(uint64_u *)&g_146bf5423 = sub_1458dc820();
        *(uint64_u *)&g_146bf54ab = sub_145886490();
        *(uint64_u *)&g_146bf555f = sub_1458dc820();
        *(uint64_u *)&g_146bf55bb = sub_1458dc820();
        *(uint64_u *)&g_146bf5643 = sub_1458dc820();
        *(uint64_u *)&g_146bf569f = sub_1458dc820();
    }
    return (uint64_t)v1;
}
