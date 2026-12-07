#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458d3400.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/system/system_140af4e10.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/stats/stats_141fedb20.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/vfx/vfx_142ad4450.h"
#include "americas/src/sub_story/game/task/ai_142ad8300.h"
#include "americas/src/sub_story/game/task/ai_142ad8310.h"
#include "americas/src/sub_story/game/task/ai_142ad8350.h"
#include "americas/src/sub_story/game/task/ai_142ad8380.h"
#include "americas/src/sub_story/game/script/script_142ad83a0.h"
#include "americas/src/sub_story/game/script/script_142ad83b0.h"
#include "americas/src/sub_story/game/script/script_142ad83f0.h"
#include "americas/src/sub_story/game/script/script_142ad8410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cfea0.h"

uint64_t sub_1458d3400(void)
{
    return sub_1458d3410();
}

uint64_t sub_1458d3410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146996a80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146996a80)), ((uint64_t)(sub_140af4e10)));
        *(uint64_u *)&g_1469968f7 = sub_1458d3460();
        *(uint64_u *)&g_14699697b = sub_1457cfea0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d3460(void)
{
    return sub_1458d3470();
}

uint64_t sub_1458d3470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469924b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469924b0)), ((uint64_t)(sub_142ad8300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad8310)), ((uint64_t)(sub_142ad8350)), ((uint64_t)(sub_142ad8380)));
        *(uint64_u *)&g_1469923d5 = sub_1458d3550();
        *(uint64_u *)&g_146992431 = sub_1458d34e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d34e0(void)
{
    return sub_1458d34f0();
}

uint64_t sub_1458d34f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146992388));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146992388)), ((uint64_t)(sub_142ad83a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad83b0)), ((uint64_t)(sub_142ad83f0)), ((uint64_t)(sub_1422d2be0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d3550());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d3550(void)
{
    return sub_1458d3560();
}

uint64_t sub_1458d3560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146992308));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146992308)), ((uint64_t)(sub_142ad8410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb20)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_1469922ce = sub_140435740();
    }
    return (uint64_t)v1;
}
