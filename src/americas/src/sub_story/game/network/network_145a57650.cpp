#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a57650.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e7d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e7f60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e7f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8020.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9970.h"

uint64_t sub_145a57650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146adef10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146adef10)), ((uint64_t)(sub_145ed9970)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432e7d20)), ((uint64_t)(sub_1432e7d50)), ((uint64_t)(sub_1432e7d60)));
        *(uint64_u *)&g_146aded27 = sub_145a576c0();
        *(uint64_u *)&g_146adedc3 = sub_145a576d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a576c0(void)
{
    return sub_145a57730();
}

uint64_t sub_145a576d0(void)
{
    return sub_145a576e0();
}

uint64_t sub_145a576e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146adea98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146adea98)), ((uint64_t)(sub_1432e8020)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a57730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146adeb80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146adeb80)), ((uint64_t)(sub_1432e7f60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432e7f70)), ((uint64_t)(sub_1432e7fa0)), ((uint64_t)(sub_1432e7fb0)));
    }
    return (uint64_t)v1;
}
