#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459807c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/network/network_143b98b10.h"
#include "americas/src/sub_story/game/peds/peds_143b98de0.h"
#include "americas/src/sub_story/game/peds/peds_143b98df0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/network/network_1458179b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145da8080.h"

uint64_t sub_1459807c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1fdb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1fdb8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145da8080)), ((uint64_t)(sub_143b98b10)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c1fd3f = sub_145980840();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145980830());
    }
    return (uint64_t)v1;
}

uint64_t sub_145980830(void)
{
    return ((uint64_t)(sub_145980850()));
}

uint64_t sub_145980840(void)
{
    return sub_145980870();
}

struct class_14659e650 *sub_145980850(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1fba8));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1fba8)), ((uint64_t)(sub_1458178e0)));
    }
    return v1;
}

uint64_t sub_145980870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1fcf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1fcf8)), ((uint64_t)(sub_143b98de0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146c1fc7b = sub_1459808d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459808d0(void)
{
    return sub_1459808e0();
}

uint64_t sub_1459808e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1fc30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1fc30)), ((uint64_t)(sub_143b98df0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
