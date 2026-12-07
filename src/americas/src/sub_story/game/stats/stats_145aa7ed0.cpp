#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa7ed0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14067f4c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437813b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143781410.h"
#include "americas/src/sub_story/game/renderer/renderer_143781420.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145acf4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d93880.h"
#include "americas/src/sub_story/game/camera/camera_145eef500.h"
#include "americas/src/sub_story/game/camera/camera_145eef510.h"

uint64_t sub_145aa7ed0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc6288));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc6288)), ((uint64_t)(sub_145eef500)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437813b0)), ((uint64_t)(sub_145eef510)), ((uint64_t)(sub_145d93880)));
        *(uint64_u *)&g_146bc620b = sub_145aa7f30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa7f30(void)
{
    return sub_145aa7f40();
}

uint64_t sub_145aa7f40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc6198));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc6198)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143781420)), ((uint64_t)(sub_145acf4b0)), ((uint64_t)(sub_1457980f0)));
    }
    return (uint64_t)v1;
}
