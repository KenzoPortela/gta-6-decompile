#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a30330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142645430.h"
#include "americas/src/sub_story/game/peds/peds_14302e660.h"
#include "americas/src/sub_story/game/peds/peds_14302e670.h"
#include "americas/src/sub_story/game/peds/peds_14302e6a0.h"
#include "americas/src/sub_story/game/peds/peds_14302e6b0.h"
#include "americas/src/sub_story/game/peds/peds_14302e700.h"
#include "americas/src/sub_story/game/peds/peds_14302e710.h"
#include "americas/src/sub_story/game/peds/peds_14302e720.h"
#include "americas/src/sub_story/game/peds/peds_14302e750.h"
#include "americas/src/sub_story/game/peds/peds_14302e760.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145818350.h"
#include "americas/src/sub_story/game/audio/audio_1458203d0.h"
#include "americas/src/sub_story/game/network/network_1458a3700.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1e4c0.h"

uint64_t sub_145a30330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa2660));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa2660)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b1e4c0)), ((uint64_t)(sub_142645430)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468e4515 = sub_145a303a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a303a0(void)
{
    return sub_145a303b0();
}

uint64_t sub_145a303b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9fdd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9fdd0)), ((uint64_t)(sub_14302e660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14302e670)), ((uint64_t)(sub_14302e6a0)), ((uint64_t)(sub_14302e6b0)));
        *(uint64_u *)&g_146a9fa61 = sub_145a30420();
        *(uint64_u *)&g_146a9fb01 = sub_145a30430();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a30420(void)
{
    return sub_145a30440();
}

uint64_t sub_145a30430(void)
{
    return sub_145a30490();
}

uint64_t sub_145a30440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9f250));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9f250)), ((uint64_t)(sub_14302e750)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14302e760)), ((uint64_t)(sub_1458203d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a30490(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9f440));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9f440)), ((uint64_t)(sub_14302e700)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146a9f3c7 = sub_145a304f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a304f0(void)
{
    return sub_145a30500();
}

uint64_t sub_145a30500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9f370));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9f370)), ((uint64_t)(sub_14302e710)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14302e720)), ((uint64_t)(sub_1458a3700)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
