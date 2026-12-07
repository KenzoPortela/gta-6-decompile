#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d1380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffa80.h"
#include "americas/src/sub_story/game/scene/scene_1442b2ce0.h"

uint64_t sub_1458d1380(void)
{
    return sub_1458d1390();
}

uint64_t sub_1458d1390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd58a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd58a8)), ((uint64_t)(sub_1407e13d0)));
        *(uint64_u *)&g_146cd586f = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411ffa80());
    }
    return (uint64_t)v1;
}
