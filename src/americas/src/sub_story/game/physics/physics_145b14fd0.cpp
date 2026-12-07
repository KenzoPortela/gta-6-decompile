#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145b14fd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/stats/stats_141fedb20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237fcc0.h"
#include "americas/src/sub_story/game/peds/peds_14364ad80.h"
#include "americas/src/sub_story/game/peds/peds_14364ae40.h"
#include "americas/src/sub_story/game/peds/peds_14364ae50.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/peds/peds_14581cf20.h"
#include "americas/src/sub_story/game/weapons/weapons_145ee0ea0.h"

uint64_t sub_145b14fd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b690e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b690e0)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14364ad80)), ((uint64_t)(sub_145ee0ea0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b69063 = sub_145b15040();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14581cf20());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b15040(void)
{
    return sub_145b15050();
}

uint64_t sub_145b15050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b69018));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b69018)), ((uint64_t)(sub_14364ae50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb20)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_14237fcc0)));
        *(uint64_u *)&g_146b68f7d = sub_140435740();
        *(uint64_u *)&g_146b68fd9 = sub_14581cf20();
    }
    return (uint64_t)v1;
}
