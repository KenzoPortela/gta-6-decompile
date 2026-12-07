#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459d23b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ce0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/peds/peds_1427d1320.h"
#include "americas/src/sub_story/game/audio/audio_144050030.h"
#include "americas/src/sub_story/game/script/script_145ceb240.h"
#include "americas/src/sub_story/game/network/network_145f01f70.h"

uint64_t sub_1459d23b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c96f48;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c96f48, sub_145f01f70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145ceb240, sub_1427d1380, sub_140004380);
        *(uint64_u *)&g_146c96ee5 = sub_1459d2410();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d2410(void)
{
    return sub_1459d2420();
}

uint64_t sub_1459d2420(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c96928;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c96928, sub_144050030);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fc1ce0, sub_142222a90, sub_140004380);
    }
    return (uint64_t)v1;
}
