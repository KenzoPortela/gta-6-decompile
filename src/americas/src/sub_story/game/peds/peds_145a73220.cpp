#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a73220.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/peds/peds_14205d940.h"
#include "americas/src/sub_story/game/system/system_1423ceab0.h"
#include "americas/src/sub_story/game/animation/animation_143825d40.h"
#include "americas/src/sub_story/game/animation/animation_143825d50.h"
#include "americas/src/sub_story/game/animation/animation_143825d80.h"
#include "americas/src/sub_story/game/animation/animation_143825d90.h"
#include "americas/src/sub_story/game/animation/animation_143825da0.h"
#include "americas/src/sub_story/game/network/network_1438260c0.h"
#include "americas/src/sub_story/game/network/network_1438260f0.h"

uint64_t sub_145a73220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bcb090));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bcb090)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1438260c0)), ((uint64_t)(sub_1438260f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146bcb057 = sub_145a73290();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a73290(void)
{
    return sub_145a732a0();
}

uint64_t sub_145a732a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bce8a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bce8a0)), ((uint64_t)(sub_143825d40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143825d50)), ((uint64_t)(sub_143825d80)), ((uint64_t)(sub_1423ceaf0)));
        *(uint64_u *)&g_146bce827 = sub_145a73300();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a73300(void)
{
    return sub_145a73310();
}

uint64_t sub_145a73310(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bce020));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bce020)), ((uint64_t)(sub_143825d90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143825da0)), ((uint64_t)(sub_14205d940)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
