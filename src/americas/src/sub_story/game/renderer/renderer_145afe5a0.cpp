#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afe5a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_14224e6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423530b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1423537f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142353800.h"
#include "americas/src/sub_story/game/frontend/frontend_142353830.h"
#include "americas/src/sub_story/game/frontend/frontend_142353840.h"
#include "americas/src/sub_story/game/renderer/renderer_14576ef70.h"
#include "americas/src/sub_story/game/renderer/renderer_1457c6680.h"

uint64_t sub_145afe5a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146861e50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146861e50)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423530b0)), ((uint64_t)(sub_142353100)), ((uint64_t)(sub_14224e6e0)));
        *(uint64_u *)&g_146861e13 = sub_145afe610();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c6680());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afe610(void)
{
    return sub_145afe620();
}

uint64_t sub_145afe620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146861dd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146861dd0)), ((uint64_t)(class_1461b2ec0__vf29_off1)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142353800)), ((uint64_t)(sub_142353830)), ((uint64_t)(sub_142353840)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576ef70());
    }
    return (uint64_t)v1;
}
