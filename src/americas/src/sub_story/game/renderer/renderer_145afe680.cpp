#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afe680.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_14224e6e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142351dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_142351f90.h"
#include "americas/src/sub_story/game/frontend/frontend_142351fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_142351fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_142351fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457c6680.h"
#include "americas/src/sub_story/game/animation/animation_145871ca0.h"

uint64_t sub_145afe680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468622a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468622a8)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142351dd0)), ((uint64_t)(sub_142351e20)), ((uint64_t)(sub_14224e6e0)));
        *(uint64_u *)&g_14686226b = sub_145afe6f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c6680());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afe6f0(void)
{
    return sub_145afe700();
}

uint64_t sub_145afe700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146862228));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146862228)), ((uint64_t)(class_1461b30b0__vf29)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142351fa0)), ((uint64_t)(sub_142351fd0)), ((uint64_t)(sub_142351fe0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145871db0());
    }
    return (uint64_t)v1;
}
