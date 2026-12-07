#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459be0e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d770.h"
#include "americas/src/sub_story/game/network/network_14135a7f0.h"
#include "americas/src/sub_story/game/audio/audio_14194ddf0.h"
#include "americas/src/sub_story/game/camera/camera_142652070.h"
#include "americas/src/sub_story/game/camera/camera_1426520a0.h"
#include "americas/src/sub_story/game/script/script_1427dd1b0.h"
#include "americas/src/sub_story/game/audio/audio_1427dd2c0.h"
#include "americas/src/sub_story/game/network/network_144033ec0.h"

uint64_t sub_1459be0e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146919550));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146919550)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14194ddf0)), ((uint64_t)(sub_1427dd1b0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146919513 = sub_1459be150();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14135a7f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459be150(void)
{
    return sub_1459be160();
}

uint64_t sub_1459be160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6fc70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6fc70)), ((uint64_t)(sub_144033ec0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142652070)), ((uint64_t)(sub_1426520a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
