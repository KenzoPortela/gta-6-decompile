#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cf65b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/stats/stats_1407e15e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e30.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f340.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/control/control_145868d20.h"
#include "americas/src/sub_story/game/peds/peds_145cf7200.h"

uint64_t sub_145cf65b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e4bb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e4bb8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1f340)), ((uint64_t)(sub_145cf7200)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469e4a69 = sub_141139e30();
        *(uint64_u *)&g_1469e4ac5 = sub_141139e30();
        *(uint64_u *)&g_1469e4b21 = sub_141139e30();
        *(uint64_u *)&g_1469e4b7d = sub_141139e30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145868d20());
    }
    return (uint64_t)v1;
}
