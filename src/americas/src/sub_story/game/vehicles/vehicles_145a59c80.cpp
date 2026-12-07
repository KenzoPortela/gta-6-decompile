#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145a59c80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/audio/audio_14067ee10.h"
#include "americas/src/sub_story/game/renderer/renderer_140acd500.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142382630.h"
#include "americas/src/sub_story/game/audio/audio_1442bda80.h"
#include "americas/src/sub_story/game/audio/audio_1442bdab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cafdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb00b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb01f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0200.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0230.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/scene/scene_14586c2b0.h"
#include "americas/src/sub_story/game/audio/audio_1458bd450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fcab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918390.h"
#include "americas/src/sub_story/game/system/system_14594bd40.h"
#include "americas/src/sub_story/game/script/script_1459a1aa0.h"
#include "americas/src/sub_story/game/scene/scene_145e9c2f0.h"
#include "americas/src/sub_story/game/peds/peds_145f3b4c0.h"

uint64_t sub_145a59c80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df1b08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df1b08)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14586c2b0)), ((uint64_t)(sub_145e9c2f0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146df171b = sub_1458fcab0();
        *(uint64_u *)&g_146df1777 = sub_145a59d20();
        *(uint64_u *)&g_146df17d3 = sub_145a59d30();
        *(uint64_u *)&g_146df182f = sub_145918390();
        *(uint64_u *)&g_146df188b = sub_145a59d40();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459a1b20());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a59d20(void)
{
    return sub_145a59d50();
}

uint64_t sub_145a59d30(void)
{
    return sub_145a59e00();
}

uint64_t sub_145a59d40(void)
{
    return sub_145a59da0();
}

uint64_t sub_145a59d50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df10d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df10d0)), ((uint64_t)(sub_145f3b4c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bda80)), ((uint64_t)(sub_1442bdab0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a59da0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df0ff0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df0ff0)), ((uint64_t)(sub_144cb01f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cb0200)), ((uint64_t)(sub_144cb0230)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146df0f8b = sub_14594c340();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a59e00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df1428));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df1428)), ((uint64_t)(sub_144cb0020)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cb0030)), ((uint64_t)(sub_144cb0060)), ((uint64_t)(sub_144cb0070)));
        *(uint64_u *)&g_146df1335 = sub_140d859a0();
        *(uint64_u *)&g_146df1391 = sub_1458bd450();
        *(uint64_u *)&g_146df13ed = sub_145a59e80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a59e80(void)
{
    return sub_145a59e90();
}

uint64_t sub_145a59e90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df1258));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df1258)), ((uint64_t)(sub_144cb00b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142382630)), ((uint64_t)(sub_140acd500)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
