#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591aa70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd0350.h"
#include "americas/src/sub_story/game/task/ai_142025680.h"
#include "americas/src/sub_story/game/audio/audio_142ae5dd0.h"
#include "americas/src/sub_story/game/audio/audio_142ae5e40.h"
#include "americas/src/sub_story/game/audio/audio_142ae5e50.h"
#include "americas/src/sub_story/game/audio/audio_142ae5e60.h"
#include "americas/src/sub_story/game/audio/audio_142ae5e90.h"
#include "americas/src/sub_story/game/audio/audio_142ae5ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/script/script_145ec1bc0.h"

uint64_t sub_14591aa70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698aa38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698aa38)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae5dd0)), ((uint64_t)(sub_145ec1bc0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_14698a74b = sub_14591ab20();
        *(uint64_u *)&g_14698a7e7 = sub_14591ab20();
        *(uint64_u *)&g_14698a883 = sub_14591ab10();
        *(uint64_u *)&g_14698a91f = sub_14591ab10();
        *(uint64_u *)&g_14698a9bb = sub_14591ab10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_14591ab10(void)
{
    return sub_14591ab30();
}

uint64_t sub_14591ab20(void)
{
    return sub_14591ab80();
}

uint64_t sub_14591ab30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698a6f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698a6f8)), ((uint64_t)(sub_142ae5e50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae5e60)), ((uint64_t)(sub_142025680)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14591ab80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698a670));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698a670)), ((uint64_t)(sub_142ae5e90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae5ea0)), ((uint64_t)(sub_141fd0350)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
