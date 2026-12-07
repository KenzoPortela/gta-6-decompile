#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac5670.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/peds/peds_1427d1320.h"
#include "americas/src/sub_story/game/audio/audio_142a214f0.h"
#include "americas/src/sub_story/game/task/ai_142ae98c0.h"
#include "americas/src/sub_story/game/script/script_142ae9900.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/task/ai_145a91300.h"

uint64_t sub_145ac5670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146981ba0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146981ba0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae98c0)), ((uint64_t)(sub_145a91300)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146981a6b = sub_145ac56e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac56e0(void)
{
    return sub_145ac56f0();
}

uint64_t sub_145ac56f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469819e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469819e8)), ((uint64_t)(sub_142ae9900)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a214f0)), ((uint64_t)(sub_1427d1380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
