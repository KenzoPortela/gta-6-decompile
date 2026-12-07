#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145afd8c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e40.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e52cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e52cf0.h"
#include "americas/src/sub_story/game/camera/camera_143e52d00.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_14589b4b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a470.h"

uint64_t sub_145afd8c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c5e658));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c5e658)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e52cc0)), ((uint64_t)(sub_145a2a470)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c5e5a5 = sub_145afd930();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141139e40());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afd930(void)
{
    return sub_145afd940();
}

uint64_t sub_145afd940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c5e558));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c5e558)), ((uint64_t)(sub_143e52d00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1421bdc40)));
        *(uint64_u *)&g_146c5e4d9 = sub_14589b4b0();
    }
    return (uint64_t)v1;
}
