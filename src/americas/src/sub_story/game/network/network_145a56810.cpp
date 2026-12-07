#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a56810.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a0160.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/system/system_141f7a5e0.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/task/ai_14235f490.h"
#include "americas/src/sub_story/game/system/system_1425c7070.h"
#include "americas/src/sub_story/game/system/system_1425c7080.h"
#include "americas/src/sub_story/game/system/system_1425c70b0.h"
#include "americas/src/sub_story/game/system/system_1425c7100.h"
#include "americas/src/sub_story/game/system/system_1425c7110.h"

uint64_t sub_145a56810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468bada8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468bada8)), ((uint64_t)(sub_1425c7070)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c7080)), ((uint64_t)(sub_1410a0160)), ((uint64_t)(sub_1425c70b0)));
        *(uint64_u *)&g_1468bac91 = sub_145a56880();
        *(uint64_u *)&g_1468bad2d = sub_145a56890();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a56880(void)
{
    return sub_145a568a0();
}

uint64_t sub_145a56890(void)
{
    return sub_145a568f0();
}

uint64_t sub_145a568a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468baac0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468baac0)), ((uint64_t)(sub_1425c7110)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235f490)), ((uint64_t)(sub_141f7a5e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a568f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468bab88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468bab88)), ((uint64_t)(sub_1425c7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
