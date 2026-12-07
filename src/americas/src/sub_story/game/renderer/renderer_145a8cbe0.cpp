#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8cbe0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_14159d770.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6abe0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e63d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e6650.h"
#include "americas/src/sub_story/game/control/control_1422ecfb0.h"
#include "americas/src/sub_story/game/control/control_1422ecfc0.h"
#include "americas/src/sub_story/game/control/control_1422ecfd0.h"
#include "americas/src/sub_story/game/control/control_1422ecfe0.h"
#include "americas/src/sub_story/game/control/control_1422ed040.h"
#include "americas/src/sub_story/game/control/control_1422ed090.h"
#include "americas/src/sub_story/game/renderer/renderer_1457eef60.h"
#include "americas/src/sub_story/game/renderer/renderer_14586bd50.h"

uint64_t sub_145a8cbe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685f120));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685f120)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f6abe0)), ((uint64_t)(sub_1422e63d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14685f09f = sub_145a8cc50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457eef60());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a8cc50(void)
{
    return sub_145a8cc60();
}

uint64_t sub_145a8cc60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685e0a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685e0a0)), ((uint64_t)(sub_1422ecfb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1422ecfc0)));
        *(uint64_u *)&g_14685e027 = sub_145a8ccc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a8ccc0(void)
{
    return sub_145a8ccd0();
}

uint64_t sub_145a8ccd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685dfd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685dfd8)), ((uint64_t)(sub_1422ecfd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422ecfe0)), ((uint64_t)(sub_1422ed040)), ((uint64_t)(sub_1422ed090)));
        *(uint64_u *)&g_14685df17 = sub_14159d770();
        *(uint64_u *)&g_14685df9b = sub_14586bd50();
    }
    return (uint64_t)v1;
}
