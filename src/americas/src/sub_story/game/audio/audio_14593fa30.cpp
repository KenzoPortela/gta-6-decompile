#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14593fa30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256eef0.h"
#include "americas/src/sub_story/game/peds/peds_14256ef00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f030.h"
#include "americas/src/sub_story/game/peds/peds_14256f040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f250.h"

uint64_t sub_14593fa30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ae2f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ae2f0)), ((uint64_t)(sub_14256eef0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_14256ef00)));
        *(uint64_u *)&g_1468ae277 = sub_14593fa90();
    }
    return (uint64_t)v1;
}

uint64_t sub_14593fa90(void)
{
    return sub_14593faa0();
}

uint64_t sub_14593faa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ae1f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ae1f0)), ((uint64_t)(sub_14256f030)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256f040)), ((uint64_t)(sub_14256f070)), ((uint64_t)(sub_14256f080)));
        *(uint64_u *)&g_1468ade81 = sub_14593fb10();
        *(uint64_u *)&g_1468adf1d = sub_14593fb10();
    }
    return (uint64_t)v1;
}

uint64_t sub_14593fb10(void)
{
    return sub_14593fb20();
}

uint64_t sub_14593fb20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468adc68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468adc68)), ((uint64_t)(sub_14256f200)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256f210)), ((uint64_t)(sub_14256f240)), ((uint64_t)(sub_14256f250)));
    }
    return (uint64_t)v1;
}
