#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14592fd10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/audio/audio_1407b9860.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1411d2ff0.h"
#include "americas/src/sub_story/game/audio/audio_1419ec1b0.h"
#include "americas/src/sub_story/game/audio/audio_142f15bf0.h"
#include "americas/src/sub_story/game/audio/audio_142f18e60.h"
#include "americas/src/sub_story/game/audio/audio_142f19350.h"
#include "americas/src/sub_story/game/audio/audio_14581f6e0.h"
#include "americas/src/sub_story/game/audio/audio_145d21470.h"

uint64_t sub_14592fd10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a60bf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a60bf0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1411d2ff0)), ((uint64_t)(sub_142f19270)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14592fd70());
    }
    return (uint64_t)v1;
}

uint64_t sub_14592fd70(void)
{
    return sub_14592fd80();
}

uint64_t sub_14592fd80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a60b40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a60b40)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d21470)), ((uint64_t)(sub_142f19350)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a60b07 = sub_14581f6e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14592fdf0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14592fdf0(void)
{
    return sub_14592fe00();
}

uint64_t sub_14592fe00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a60ac0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a60ac0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1419ec1b0());
    }
    return (uint64_t)v1;
}
