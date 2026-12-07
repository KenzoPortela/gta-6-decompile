#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acac80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffa80.h"
#include "americas/src/sub_story/game/peds/peds_1442b8300.h"
#include "americas/src/sub_story/game/peds/peds_1442b8510.h"
#include "americas/src/sub_story/game/peds/peds_1442b8520.h"
#include "americas/src/sub_story/game/peds/peds_1442b8550.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/peds/peds_1459d3d60.h"

uint64_t sub_145acac80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd3940));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd3940)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442b8300)), ((uint64_t)(sub_1459d3d60)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146cd3903 = sub_145acacf0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411ffa80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145acacf0(void)
{
    return sub_145acad00();
}

uint64_t sub_145acad00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd38b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd38b0)), ((uint64_t)(sub_1442b8510)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442b8520)), ((uint64_t)(sub_1442b8550)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
