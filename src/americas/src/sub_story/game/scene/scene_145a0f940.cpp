#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a0f940.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1427d1320.h"
#include "americas/src/sub_story/game/audio/audio_142a214f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ac56f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ac5720.h"
#include "americas/src/sub_story/game/task/ai_142ac5ed0.h"
#include "americas/src/sub_story/game/script/script_142aeb860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca29d0.h"
#include "americas/src/sub_story/game/task/ai_144ca29e0.h"
#include "americas/src/sub_story/game/task/ai_144ca2a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2a40.h"
#include "americas/src/sub_story/game/task/ai_144ca2a50.h"
#include "americas/src/sub_story/game/task/ai_144ca2a80.h"
#include "americas/src/sub_story/game/task/ai_144ca2a90.h"
#include "americas/src/sub_story/game/task/ai_144ca2aa0.h"
#include "americas/src/sub_story/game/task/ai_144ca2ab0.h"
#include "americas/src/sub_story/game/task/ai_144ca2ae0.h"
#include "americas/src/sub_story/game/task/ai_144ca2af0.h"
#include "americas/src/sub_story/game/task/ai_144ca2b00.h"
#include "americas/src/sub_story/game/task/ai_144ca2b30.h"

uint64_t sub_145a0f940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddadc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddadc8)), ((uint64_t)(sub_144ca29d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca29e0)), ((uint64_t)(sub_144ca2a10)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ddabbd = sub_145a0f9e0();
        *(uint64_u *)&g_146ddac19 = sub_145a0f9f0();
        *(uint64_u *)&g_146ddac75 = sub_145a0fa00();
        *(uint64_u *)&g_146ddacd1 = sub_145a0fa10();
        *(uint64_u *)&g_146ddad2d = sub_145a0fa20();
        *(uint64_u *)&g_146ddad89 = sub_145a0fa30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0f9e0(void)
{
    return sub_145a0fa40();
}

uint64_t sub_145a0f9f0(void)
{
    return sub_145a0fa90();
}

uint64_t sub_145a0fa00(void)
{
    return sub_145a0fae0();
}

uint64_t sub_145a0fa10(void)
{
    return sub_145a0fb30();
}

uint64_t sub_145a0fa20(void)
{
    return sub_145a0fb80();
}

uint64_t sub_145a0fa30(void)
{
    return sub_145a0fbd0();
}

uint64_t sub_145a0fa40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dda788));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dda788)), ((uint64_t)(sub_144ca2af0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca2b00)), ((uint64_t)(sub_144ca2b30)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0fa90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dda818));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dda818)), ((uint64_t)(sub_144ca2aa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca2ab0)), ((uint64_t)(sub_144ca2ae0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0fae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dda8a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dda8a0)), ((uint64_t)(sub_144ca2a90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a214f0)), ((uint64_t)(sub_1427d1380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0fb30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dda9c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dda9c0)), ((uint64_t)(sub_144ca2a40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca2a50)), ((uint64_t)(sub_144ca2a80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0fb80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddaa20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddaa20)), ((uint64_t)(sub_144ca2a30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aebd30)), ((uint64_t)(sub_142ac5ed0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0fbd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ddab58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ddab58)), ((uint64_t)(sub_144ca2a20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac56f0)), ((uint64_t)(sub_142ac5720)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
