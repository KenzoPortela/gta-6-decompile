#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a26830.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/system/system_141f7ada0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/streaming/streaming_142890050.h"
#include "americas/src/sub_story/game/streaming/streaming_142890080.h"
#include "americas/src/sub_story/game/script/script_142890090.h"
#include "americas/src/sub_story/game/script/script_142aeb860.h"

uint64_t sub_145a26830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14692f180));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14692f180)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142890050)), ((uint64_t)(sub_142890080)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14692f141 = sub_145a268a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a268a0(void)
{
    return sub_145a268b0();
}

uint64_t sub_145a268b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697a618));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697a618)), ((uint64_t)(sub_142aec080)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142aec090)));
        *(uint64_u *)&g_14697a597 = sub_145a26910();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a26910(void)
{
    return sub_145a26920();
}

uint64_t sub_145a26920(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697a528));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697a528)), ((uint64_t)(sub_142aec0c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142aec0d0)));
        *(uint64_u *)&g_14697a4ab = sub_145a26980();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a26980(void)
{
    return sub_145a26990();
}

uint64_t sub_145a26990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697a438));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697a438)), ((uint64_t)(sub_142aec160)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aec170)), ((uint64_t)(sub_142aec1a0)), ((uint64_t)(sub_142aec1b0)));
        *(uint64_u *)&g_14697a1d9 = sub_145a26a00();
        *(uint64_u *)&g_14697a235 = sub_145a26a10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a26a00(void)
{
    return sub_145a26a20();
}

uint64_t sub_145a26a10(void)
{
    return sub_145a26a70();
}

uint64_t sub_145a26a20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146979fe8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146979fe8)), ((uint64_t)(sub_142aec270)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aec280)), ((uint64_t)(sub_142aec2b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a26a70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697a140));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697a140)), ((uint64_t)(sub_142aec260)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2080)), ((uint64_t)(sub_141f7ada0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
