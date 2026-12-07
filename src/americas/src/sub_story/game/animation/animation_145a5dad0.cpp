#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5dad0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0380.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a03b0.h"
#include "americas/src/sub_story/game/physics/physics_1424ddf10.h"
#include "americas/src/sub_story/game/stats/stats_143d994c0.h"
#include "americas/src/sub_story/game/stats/stats_143d994d0.h"
#include "americas/src/sub_story/game/network/network_145efd790.h"

uint64_t sub_145a5dad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c31920));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c31920)), ((uint64_t)(sub_145efd790)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1424ddf10)));
        *(uint64_u *)&g_146c318a3 = sub_145a5db30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5db30(void)
{
    return sub_145a5db40();
}

uint64_t sub_145a5db40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c31858));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c31858)), ((uint64_t)(sub_143d994c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1421bdc40)));
        *(uint64_u *)&g_146c317dd = sub_145a5dba0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5dba0(void)
{
    return sub_145a5dbb0();
}

uint64_t sub_145a5dbb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c31768));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c31768)), ((uint64_t)(sub_143d994d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a0380)), ((uint64_t)(sub_1424a03b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
