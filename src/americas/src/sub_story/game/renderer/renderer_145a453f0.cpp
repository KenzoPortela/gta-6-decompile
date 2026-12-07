#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a453f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/script/script_142878890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428789e0.h"
#include "americas/src/sub_story/game/script/script_142aeaa20.h"
#include "americas/src/sub_story/game/script/script_142aeaa30.h"
#include "americas/src/sub_story/game/script/script_142aeaa60.h"
#include "americas/src/sub_story/game/script/script_142aeaa90.h"
#include "americas/src/sub_story/game/script/script_142aeaaa0.h"
#include "americas/src/sub_story/game/script/script_142aeaad0.h"
#include "americas/src/sub_story/game/script/script_142aeaae0.h"
#include "americas/src/sub_story/game/script/script_142aeab40.h"
#include "americas/src/sub_story/game/script/script_142aeab50.h"
#include "americas/src/sub_story/game/script/script_142aeab80.h"

uint64_t sub_145a453f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693a038));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693a038)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142878890)), ((uint64_t)(sub_1428788c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146939f21 = sub_145a45470();
        *(uint64_u *)&g_146939fbd = sub_145a45480();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a45470(void)
{
    return sub_145a454e0();
}

uint64_t sub_145a45480(void)
{
    return sub_145a45490();
}

uint64_t sub_145a45490(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697de10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697de10)), ((uint64_t)(sub_142aeaa20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aeaa30)), ((uint64_t)(sub_142aeaa60)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a454e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697dcc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697dcc0)), ((uint64_t)(sub_142aeaa90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aeaaa0)), ((uint64_t)(sub_142aeaad0)), ((uint64_t)(sub_142aeaae0)));
        *(uint64_u *)&g_14697dc43 = sub_145a45540();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a45540(void)
{
    return sub_145a45550();
}

uint64_t sub_145a45550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697d8b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697d8b8)), ((uint64_t)(sub_142aeab40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aeab50)), ((uint64_t)(sub_142aeab80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
