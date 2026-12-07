#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d53f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/peds/peds_141facec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c32e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c3570.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c3580.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c3590.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c35c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c35d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c35e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c3610.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/streaming/streaming_1458f0d50.h"

uint64_t sub_1459d53f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b058d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b058d8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c32e0)), ((uint64_t)(sub_1458f0d50)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146b05705 = sub_1459d5480();
        *(uint64_u *)&g_146b05761 = sub_1459d5480();
        *(uint64_u *)&g_146b057bd = sub_1459d5490();
        *(uint64_u *)&g_146b05859 = sub_1459d54a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d5480(void)
{
    return sub_1459d54b0();
}

uint64_t sub_1459d5490(void)
{
    return sub_1459d5500();
}

uint64_t sub_1459d54a0(void)
{
    return sub_1459d5550();
}

uint64_t sub_1459d54b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b05408));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b05408)), ((uint64_t)(sub_1432c35d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c35e0)), ((uint64_t)(sub_1432c3610)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d5500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b054f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b054f0)), ((uint64_t)(sub_1432c3580)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c3590)), ((uint64_t)(sub_1432c35c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d5550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b055a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b055a0)), ((uint64_t)(sub_1432c3570)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
