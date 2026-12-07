#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1459291f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_1436cb190.h"
#include "americas/src/sub_story/game/task/ai_1436cb300.h"
#include "americas/src/sub_story/game/audio/audio_1436cb310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcc60.h"
#include "americas/src/sub_story/game/audio/audio_14580fac0.h"
#include "americas/src/sub_story/game/text/text_1458cc8a0.h"
#include "americas/src/sub_story/game/task/ai_145d73050.h"

uint64_t sub_1459291f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b84830));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b84830)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d73050)), ((uint64_t)(sub_1436cb190)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b84719 = sub_145929270();
        *(uint64_u *)&g_146b847b5 = sub_145929270();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458cc8a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145929270(void)
{
    return sub_145929280();
}

uint64_t sub_145929280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b845c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b845c8)), ((uint64_t)(sub_1436cb300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436cb310)), ((uint64_t)(sub_14580fac0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
