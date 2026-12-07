#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acb640.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/text/text_1446018a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1446018d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1446018e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/streaming/streaming_1457d75f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8400.h"
#include "americas/src/sub_story/game/network/network_145abe960.h"

uint64_t sub_145acb640(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d62558));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d62558)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446018a0)), ((uint64_t)(sub_145abe960)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d624c8 = sub_145acb6b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145acb6b0(void)
{
    return sub_145acb6c0();
}

uint64_t sub_145acb6c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d62320));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d62320)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446018e0)), ((uint64_t)(sub_1459a8400)), ((uint64_t)(sub_1457980f0)));
    }
    return (uint64_t)v1;
}
