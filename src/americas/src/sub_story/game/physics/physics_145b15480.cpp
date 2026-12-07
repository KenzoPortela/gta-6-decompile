#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145b15480.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffa80.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd03c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cf0.h"
#include "americas/src/sub_story/game/peds/peds_14281f240.h"
#include "americas/src/sub_story/game/scene/scene_143cee500.h"
#include "americas/src/sub_story/game/scene/scene_143cee570.h"
#include "americas/src/sub_story/game/scene/scene_143cee5b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/animation/animation_145942e60.h"
#include "americas/src/sub_story/game/network/network_145efcbc0.h"

uint64_t sub_145b15480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2f7a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2f7a0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143cee500)), ((uint64_t)(sub_145efcbc0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c2f727 = sub_145b154f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411ffa80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b154f0(void)
{
    return sub_145b15500();
}

uint64_t sub_145b15500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2f6d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2f6d8)), ((uint64_t)(sub_143cee5b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281f240)), ((uint64_t)(sub_141fd03c0)), ((uint64_t)(sub_1424a0cf0)));
        *(uint64_u *)&g_146c2f643 = sub_145942ed0();
        *(uint64_u *)&g_146c2f69f = sub_140435740();
    }
    return (uint64_t)v1;
}
