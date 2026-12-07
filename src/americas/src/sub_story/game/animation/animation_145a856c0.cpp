#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a856c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1417b1cc0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/animation/animation_142222700.h"
#include "americas/src/sub_story/game/audio/audio_1431bd370.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5af0.h"

uint64_t sub_145a856c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad3cb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad3cb0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c0610)), ((uint64_t)(sub_145ed5ab0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a85720());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a85720(void)
{
    return sub_145a85730();
}

uint64_t sub_145a85730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad3c90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad3c90)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c0d70)), ((uint64_t)(sub_145ed5af0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ad3c17 = sub_145a857a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1418baaa0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a857a0(void)
{
    return sub_145a857b0();
}

uint64_t sub_145a857b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad3bc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad3bc0)), ((uint64_t)(sub_1431c0da0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c0db0)), ((uint64_t)(sub_1431c0de0)), ((uint64_t)(sub_142222700)));
        *(uint64_u *)&g_146ad3b5b = sub_1417b1cc0();
    }
    return (uint64_t)v1;
}
