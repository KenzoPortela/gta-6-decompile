#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac2370.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/frontend/frontend_143e26d30.h"
#include "americas/src/sub_story/game/stats/stats_14494a4f0.h"
#include "americas/src/sub_story/game/stats/stats_14494a530.h"
#include "americas/src/sub_story/game/stats/stats_14494a5a0.h"
#include "americas/src/sub_story/game/stats/stats_1457d31c0.h"
#include "americas/src/sub_story/game/stats/stats_1457d3280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd150.h"

uint64_t sub_145ac2370(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db5690));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db5690)), ((uint64_t)(sub_1457d31c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14494a4f0)), ((uint64_t)(sub_14494a530)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146db560f = sub_145ac23d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac23d0(void)
{
    return sub_145ac23e0();
}

uint64_t sub_145ac23e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db55a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db55a0)), ((uint64_t)(sub_14494a5a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_143e26d30)));
        *(uint64_u *)&g_146db5523 = sub_1457dd150();
    }
    return (uint64_t)v1;
}
