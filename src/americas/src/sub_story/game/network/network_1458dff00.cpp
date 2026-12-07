#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458dff00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_142348b70.h"
#include "americas/src/sub_story/game/vfx/vfx_142348b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14234a700.h"
#include "americas/src/sub_story/game/renderer/renderer_14234a710.h"
#include "americas/src/sub_story/game/renderer/renderer_14234a740.h"
#include "americas/src/sub_story/game/network/network_1458dffd0.h"

uint64_t sub_1458dff00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146863518));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146863518)), ((uint64_t)(class_1461bd3c0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142348b80)), ((uint64_t)(sub_142348bf0)), ((uint64_t)(sub_142348c50)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458dff60());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458dff60(void)
{
    return sub_1458dff70();
}

uint64_t sub_1458dff70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468634e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468634e0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14234a710)), ((uint64_t)(sub_14234a740)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458dffd0());
    }
    return (uint64_t)v1;
}
