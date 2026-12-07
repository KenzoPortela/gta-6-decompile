#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/network/network_1416665f0.h"
#include "americas/src/sub_story/game/task/ai_144601ec0.h"
#include "americas/src/sub_story/game/task/ai_144601ef0.h"
#include "americas/src/sub_story/game/task/ai_144601f00.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_14587b960.h"
#include "americas/src/sub_story/game/animation/animation_1459356e0.h"
#include "americas/src/sub_story/game/peds/peds_145e68a20.h"

uint64_t sub_145b00600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d60b40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d60b40)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144601ec0)), ((uint64_t)(sub_1459356e0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d60ad9 = sub_145b00670();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b00670(void)
{
    return sub_145b00680();
}

uint64_t sub_145b00680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d60a88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d60a88)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144601f00)), ((uint64_t)(sub_145e68a20)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14587b960());
    }
    return (uint64_t)v1;
}
