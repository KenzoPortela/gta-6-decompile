#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a579e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_1420abba0.h"
#include "americas/src/sub_story/game/physics/physics_1420abbb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/network/network_143ed4170.h"
#include "americas/src/sub_story/game/renderer/renderer_144055a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144055a10.h"
#include "americas/src/sub_story/game/renderer/renderer_144055a20.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a4860.h"
#include "americas/src/sub_story/game/text/text_145de1db0.h"

uint64_t sub_145a579e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c74dc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c74dc8)), ((uint64_t)(sub_144055a00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1db0)), ((uint64_t)(sub_143ed4170)), ((uint64_t)(sub_1458a4860)));
        *(uint64_u *)&g_146c74caf = sub_145a57a50();
        *(uint64_u *)&g_146c74d4b = sub_145a57a60();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a57a50(void)
{
    return sub_145a57a70();
}

uint64_t sub_145a57a60(void)
{
    return sub_145a57ac0();
}

uint64_t sub_145a57a70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c74b48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c74b48)), ((uint64_t)(sub_144055a20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420abbb0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a57ac0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c74c30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c74c30)), ((uint64_t)(sub_144055a10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420abba0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
