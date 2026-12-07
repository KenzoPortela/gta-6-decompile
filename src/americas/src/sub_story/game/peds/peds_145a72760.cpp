#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a72760.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2ab0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/renderer/renderer_143257fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_143257fb0.h"
#include "americas/src/sub_story/game/peds/peds_1432defe0.h"
#include "americas/src/sub_story/game/peds/peds_1432df050.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/peds/peds_1458c1ba0.h"
#include "americas/src/sub_story/game/system/system_145ed79c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9150.h"

uint64_t sub_145a72760(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aea468));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aea468)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432defe0)), ((uint64_t)(sub_145ed9150)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146aea42f = sub_145a727d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140ec2ab0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a727d0(void)
{
    return sub_145a727e0();
}

uint64_t sub_145a727e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146adc198));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146adc198)), ((uint64_t)(sub_145ed79c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146adc11f = sub_145a72840();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a72840(void)
{
    return sub_145a72850();
}

uint64_t sub_145a72850(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146adbce0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146adbce0)), ((uint64_t)(sub_143257fa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143257fb0)), ((uint64_t)(sub_1458c1ba0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
