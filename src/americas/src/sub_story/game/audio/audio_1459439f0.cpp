#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459439f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/peds/peds_1427faf10.h"
#include "americas/src/sub_story/game/peds/peds_1427faf40.h"
#include "americas/src/sub_story/game/peds/peds_1427faf50.h"
#include "americas/src/sub_story/game/peds/peds_1427faf60.h"
#include "americas/src/sub_story/game/peds/peds_1427faf90.h"
#include "americas/src/sub_story/game/peds/peds_1427fafb0.h"
#include "americas/src/sub_story/game/peds/peds_1427fafc0.h"
#include "americas/src/sub_story/game/peds/peds_1427fb000.h"
#include "americas/src/sub_story/game/peds/peds_1427fb030.h"
#include "americas/src/sub_story/game/peds/peds_1427fb040.h"
#include "americas/src/sub_story/game/peds/peds_1427fb080.h"
#include "americas/src/sub_story/game/peds/peds_1427fb0a0.h"
#include "americas/src/sub_story/game/peds/peds_1427fb0b0.h"
#include "americas/src/sub_story/game/peds/peds_1427fb0f0.h"
#include "americas/src/sub_story/game/physics/physics_145ebc5d0.h"

uint64_t sub_1459439f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14692b9f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14692b9f0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427faf10)), ((uint64_t)(sub_1427faf40)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14692b455 = sub_145943a80();
        *(uint64_u *)&g_14692b4b1 = sub_145943a90();
        *(uint64_u *)&g_14692b50d = sub_145943aa0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145943a80(void)
{
    return sub_145943b00();
}

uint64_t sub_145943a90(void)
{
    return sub_145943b70();
}

uint64_t sub_145943aa0(void)
{
    return sub_145943ab0();
}

uint64_t sub_145943ab0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14692ac00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14692ac00)), ((uint64_t)(sub_1427fb030)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427fb040)), ((uint64_t)(sub_1427fb080)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145943b00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14692b240));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14692b240)), ((uint64_t)(sub_1427fafb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427fafc0)), ((uint64_t)(sub_1427fb000)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_14692acaf = sub_145943b60();
    }
    return (uint64_t)v1;
}

uint64_t sub_145943b60(void)
{
    return sub_145943be0();
}

uint64_t sub_145943b70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14692b3d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14692b3d0)), ((uint64_t)(sub_1427faf50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427faf60)), ((uint64_t)(sub_1427faf90)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_14692b329 = sub_145943bd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145943bd0(void)
{
    return sub_145943c30();
}

uint64_t sub_145943be0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14692a938));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14692a938)), ((uint64_t)(sub_1427fb0f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c55d0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145943c30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14692ab48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14692ab48)), ((uint64_t)(sub_1427fb0a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427fb0b0)), ((uint64_t)(sub_145ebc5d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
