#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f1e50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14067f470.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143780d60.h"
#include "americas/src/sub_story/game/renderer/renderer_143780dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143780dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_1458f1f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d93880.h"
#include "americas/src/sub_story/game/camera/camera_145eef430.h"
#include "americas/src/sub_story/game/camera/camera_145eef440.h"

uint64_t sub_1458f1e50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc6f90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc6f90)), ((uint64_t)(sub_145eef430)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143780d60)), ((uint64_t)(sub_145eef440)), ((uint64_t)(sub_145d93880)));
        *(uint64_u *)&g_146bc6f13 = sub_1458f1eb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f1eb0(void)
{
    return sub_1458f1ec0();
}

uint64_t sub_1458f1ec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc6e98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc6e98)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143780dd0)), ((uint64_t)(sub_145a9a250)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146bc6d69 = sub_1458f1f30();
        *(uint64_u *)&g_146bc6e05 = sub_1458f1f30();
    }
    return (uint64_t)v1;
}
