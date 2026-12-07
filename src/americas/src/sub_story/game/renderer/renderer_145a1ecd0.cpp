#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1ecd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_14124c6f0.h"
#include "americas/src/sub_story/game/audio/audio_14179e8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141930aa0.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ce0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/peds/peds_142c24fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27c70.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27c80.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27c90.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27ca0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27ce0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27d20.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27d30.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27d40.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27d70.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc0c10.h"

uint64_t sub_145a1ecd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc9d60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc9d60)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141930aa0)), ((uint64_t)(sub_145dc0c10)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c4fafb = sub_145a1ed70();
        *(uint64_u *)&g_146c4fbfa = sub_145a1ed80();
        *(uint64_u *)&g_146c4fc56 = sub_145a1ed90();
        *(uint64_u *)&g_146c4fcb2 = sub_145a1eda0();
        *(uint64_u *)&g_146c4fd0e = sub_145a1edb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179e8d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1ed70(void)
{
    return sub_145a1edc0();
}

uint64_t sub_145a1ed80(void)
{
    return sub_145a1ee10();
}

uint64_t sub_145a1ed90(void)
{
    return sub_145a1ee60();
}

uint64_t sub_145a1eda0(void)
{
    return sub_145a1eeb0();
}

uint64_t sub_145a1edb0(void)
{
    return sub_145a1ef00();
}

uint64_t sub_145a1edc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4f798));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4f798)), ((uint64_t)(sub_143e27d30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e27d40)), ((uint64_t)(sub_143e27d70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1ee10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4f910));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4f910)), ((uint64_t)(sub_143e27ce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e27cf0)), ((uint64_t)(sub_143e27d20)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1ee60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4f9d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4f9d0)), ((uint64_t)(sub_143e27c90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e27ca0)), ((uint64_t)(sub_143e27cd0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1eeb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4fa58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4fa58)), ((uint64_t)(sub_143e27c80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c24fe0)), ((uint64_t)(sub_14124c6f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1ef00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4faa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4faa8)), ((uint64_t)(sub_143e27c70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
