#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a72080.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1412be960.h"
#include "americas/src/sub_story/game/task/ai_142ac5b20.h"
#include "americas/src/sub_story/game/script/script_142ac5b30.h"
#include "americas/src/sub_story/game/script/script_142ac5b40.h"
#include "americas/src/sub_story/game/script/script_142ac5b50.h"
#include "americas/src/sub_story/game/script/script_142ac5b80.h"
#include "americas/src/sub_story/game/script/script_142ac5b90.h"
#include "americas/src/sub_story/game/script/script_142ac5ba0.h"
#include "americas/src/sub_story/game/script/script_142ac5bd0.h"
#include "americas/src/sub_story/game/script/script_1457e6520.h"

uint64_t sub_145a72080(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469aa0d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469aa0d8)), ((uint64_t)(sub_142ac5b20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1457e6520)), ((uint64_t)(sub_142ac5b30)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469a9fb7 = sub_145a720f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412be960());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a720f0(void)
{
    return sub_145a72100();
}

uint64_t sub_145a72100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a9f60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a9f60)), ((uint64_t)(sub_142ac5b40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac5b50)), ((uint64_t)(sub_142ac5b80)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469a9ecf = sub_145a72160();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a72160(void)
{
    return sub_145a72170();
}

uint64_t sub_145a72170(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a9e50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a9e50)), ((uint64_t)(sub_142ac5b90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac5ba0)), ((uint64_t)(sub_142ac5bd0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
