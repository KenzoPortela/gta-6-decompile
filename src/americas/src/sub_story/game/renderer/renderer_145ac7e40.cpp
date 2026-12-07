#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac7e40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1416ecbf0.h"
#include "americas/src/sub_story/game/script/script_142f06ca0.h"
#include "americas/src/sub_story/game/script/script_142f07160.h"
#include "americas/src/sub_story/game/script/script_142f07170.h"
#include "americas/src/sub_story/game/camera/camera_1457f15f0.h"
#include "americas/src/sub_story/game/audio/audio_145836ba0.h"

uint64_t sub_145ac7e40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a68bb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a68bb8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145836ba0)), ((uint64_t)(sub_142f06ca0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a68aeb = sub_145ac7eb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416ecbf0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac7eb0(void)
{
    return sub_145ac7ec0();
}

uint64_t sub_145ac7ec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a68a98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a68a98)), ((uint64_t)(sub_142f07160)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f07170)), ((uint64_t)(sub_1457f15f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
