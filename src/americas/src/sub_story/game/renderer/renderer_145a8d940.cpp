#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d940.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/animation/animation_1431780b0.h"
#include "americas/src/sub_story/game/animation/animation_1431780f0.h"
#include "americas/src/sub_story/game/animation/animation_143178120.h"
#include "americas/src/sub_story/game/animation/animation_143178240.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d2400.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d24e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448d24f0.h"
#include "americas/src/sub_story/game/network/network_1457c66b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dae60.h"

uint64_t sub_145a8d940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d87680));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d87680)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d2400)), ((uint64_t)(sub_1448d2430)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d8756b = sub_145a8d9c0();
        *(uint64_u *)&g_146d875c7 = sub_145a8d9d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457dae60());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a8d9c0(void)
{
    return sub_145a8da40();
}

uint64_t sub_145a8d9d0(void)
{
    return sub_145a8d9e0();
}

uint64_t sub_145a8d9e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d87518));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d87518)), ((uint64_t)(sub_1448d24e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d24f0)), ((uint64_t)(sub_1448d2520)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d874b1 = sub_140d859a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a8da40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d9e5e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d9e5e8)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431780b0)), ((uint64_t)(sub_1431780f0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c66b0());
    }
    return (uint64_t)v1;
}
