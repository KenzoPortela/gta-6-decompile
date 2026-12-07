#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af9b70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/animation/animation_140a64430.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_14179e8d0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/audio/audio_143e26ca0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e26d30.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_1457c20d0.h"
#include "americas/src/sub_story/game/stats/stats_145efe3b0.h"
#include "americas/src/sub_story/game/stats/stats_145efe3e0.h"

uint64_t sub_145af9b70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c50f18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c50f18)), ((uint64_t)(sub_145efe3e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_143e26d30)));
        *(uint64_u *)&g_146c50e9b = sub_145af9bd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145af9bd0(void)
{
    return sub_145af9be0();
}

uint64_t sub_145af9be0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c51068));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c51068)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e26ca0)), ((uint64_t)(sub_145efe3b0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c50fef = sub_14179e8d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c20d0());
    }
    return (uint64_t)v1;
}
