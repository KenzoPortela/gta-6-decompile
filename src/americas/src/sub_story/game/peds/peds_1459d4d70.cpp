#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d4d70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2ab0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/system/system_142105670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdab0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdae0.h"
#include "americas/src/sub_story/game/audio/audio_142c29120.h"
#include "americas/src/sub_story/game/peds/peds_142eee520.h"
#include "americas/src/sub_story/game/peds/peds_1432def70.h"
#include "americas/src/sub_story/game/peds/peds_1432defd0.h"
#include "americas/src/sub_story/game/peds/peds_1432df160.h"
#include "americas/src/sub_story/game/peds/peds_1432df170.h"
#include "americas/src/sub_story/game/peds/peds_1432df180.h"
#include "americas/src/sub_story/game/peds/peds_1432df1e0.h"
#include "americas/src/sub_story/game/peds/peds_1432df1f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432df270.h"
#include "americas/src/sub_story/game/weapons/weapons_1432df280.h"
#include "americas/src/sub_story/game/weapons/weapons_1432df290.h"
#include "americas/src/sub_story/game/weapons/weapons_1432df2a0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/peds/peds_145aaffa0.h"

uint64_t sub_1459d4d70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aea6f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aea6f0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432def70)), ((uint64_t)(sub_145aaffa0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146aea5ba = sub_1459d4e00();
        *(uint64_u *)&g_146aea616 = sub_1459d4e00();
        *(uint64_u *)&g_146aea672 = sub_1459d4e10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140ec2ab0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d4e00(void)
{
    return sub_1459d4e20();
}

uint64_t sub_1459d4e10(void)
{
    return sub_1459d4fc0();
}

uint64_t sub_1459d4e20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aea260));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aea260)), ((uint64_t)(sub_1432df160)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdab0)), ((uint64_t)(sub_1423cdae0)), ((uint64_t)(sub_142ef00a0)));
        *(uint64_u *)&g_146aea0af = sub_1459d4ea0();
        *(uint64_u *)&g_146aea14b = sub_1459d4eb0();
        *(uint64_u *)&g_146aea1e7 = sub_1459d4ec0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d4ea0(void)
{
    return sub_1459d4ed0();
}

uint64_t sub_1459d4eb0(void)
{
    return sub_1459d4f20();
}

uint64_t sub_1459d4ec0(void)
{
    return sub_1459d4f70();
}

uint64_t sub_1459d4ed0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ae9ef8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ae9ef8)), ((uint64_t)(sub_1432df270)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c29120)), ((uint64_t)(sub_142105670)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d4f20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ae9fd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ae9fd8)), ((uint64_t)(sub_1432df1e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432df1f0)), ((uint64_t)(sub_1432df220)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d4f70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aea060));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aea060)), ((uint64_t)(sub_1432df170)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432df180)), ((uint64_t)(sub_1432df1b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d4fc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ae9e50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ae9e50)), ((uint64_t)(sub_1432df280)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1421bdc40)));
        *(uint64_u *)&g_146ae9dd5 = sub_1459d5020();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d5020(void)
{
    return sub_1459d5030();
}

uint64_t sub_1459d5030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ae9d60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ae9d60)), ((uint64_t)(sub_1432df290)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432df2a0)), ((uint64_t)(sub_1432df2d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
