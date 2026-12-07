#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aadbd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141731d40.h"
#include "americas/src/sub_story/game/network/network_141a5bf10.h"
#include "americas/src/sub_story/game/audio/audio_14224e6e0.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/streaming/streaming_1423540e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423559f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142355a00.h"
#include "americas/src/sub_story/game/streaming/streaming_142355a30.h"
#include "americas/src/sub_story/game/streaming/streaming_142355a40.h"
#include "americas/src/sub_story/game/scene/scene_14238d2e0.h"
#include "americas/src/sub_story/game/scene/scene_14238d2f0.h"
#include "americas/src/sub_story/game/scene/scene_14238d320.h"
#include "americas/src/sub_story/game/renderer/renderer_14576ef70.h"
#include "americas/src/sub_story/game/renderer/renderer_1457c6680.h"
#include "americas/src/sub_story/game/animation/animation_145871ca0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa0d40.h"

uint64_t sub_145aadbd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468611b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468611b8)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145aa0d40)), ((uint64_t)(sub_1423540e0)), ((uint64_t)(sub_14224e6e0)));
        *(uint64_u *)&g_14686117f = sub_145aadc40();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c6680());
    }
    return (uint64_t)v1;
}

uint64_t sub_145aadc40(void)
{
    return sub_145aadc50();
}

uint64_t sub_145aadc50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146861118));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146861118)), ((uint64_t)(sub_1423559f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142355a00)), ((uint64_t)(sub_142355a30)), ((uint64_t)(sub_142355a40)));
        *(uint64_u *)&g_146860ea9 = sub_145aadce0();
        *(uint64_u *)&g_146860f45 = sub_145871e00();
        *(uint64_u *)&g_146860fa1 = sub_141a5bf10();
        *(uint64_u *)&g_146860ffd = sub_141a5bf10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576ef70());
    }
    return (uint64_t)v1;
}

uint64_t sub_145aadce0(void)
{
    return sub_145aadcf0();
}

uint64_t sub_145aadcf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146874d90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146874d90)), ((uint64_t)(sub_14238d2e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238d2f0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_14238d320)));
        *(uint64_u *)&g_146874d11 = sub_141731d40();
    }
    return (uint64_t)v1;
}
