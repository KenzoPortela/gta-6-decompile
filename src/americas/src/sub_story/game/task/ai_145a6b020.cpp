#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6b020.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/network/network_143e50020.h"
#include "americas/src/sub_story/game/network/network_143e500e0.h"
#include "americas/src/sub_story/game/network/network_143e500f0.h"
#include "americas/src/sub_story/game/network/network_143e50170.h"
#include "americas/src/sub_story/game/task/ai_145916e90.h"
#include "americas/src/sub_story/game/network/network_145efec70.h"

uint64_t sub_145a6b020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c697e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c697e8)), ((uint64_t)(sub_145efec70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143e50020)));
        *(uint64_u *)&g_146c6976b = sub_145a6b080();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6b080(void)
{
    return sub_145a6b090();
}

uint64_t sub_145a6b090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c69718));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c69718)), ((uint64_t)(sub_143e500e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e500f0)), ((uint64_t)(sub_143e50120)), ((uint64_t)(sub_143e50130)));
        *(uint64_u *)&g_146c69611 = sub_145916e90();
        *(uint64_u *)&g_146c6966d = sub_145a6b100();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6b100(void)
{
    return sub_145a6b110();
}

uint64_t sub_145a6b110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c69598));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c69598)), ((uint64_t)(sub_143e50170)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}
