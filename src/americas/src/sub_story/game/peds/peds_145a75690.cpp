#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a75690.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1412be960.h"
#include "americas/src/sub_story/game/renderer/renderer_142078320.h"
#include "americas/src/sub_story/game/script/script_1429cb2d0.h"
#include "americas/src/sub_story/game/text/text_142ac6680.h"
#include "americas/src/sub_story/game/text/text_142ac6690.h"
#include "americas/src/sub_story/game/text/text_142ac66a0.h"
#include "americas/src/sub_story/game/text/text_142ac66b0.h"
#include "americas/src/sub_story/game/network/network_14585dc00.h"

uint64_t sub_145a75690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a53c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a53c0)), ((uint64_t)(sub_142ac6680)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14585dc00)), ((uint64_t)(sub_142ac6690)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a756f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a756f0(void)
{
    return sub_145a75700();
}

uint64_t sub_145a75700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a5390));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a5390)), ((uint64_t)(sub_142ac66a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14585dc00)), ((uint64_t)(sub_142ac6690)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469a528d = sub_145a75770();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412be960());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a75770(void)
{
    return sub_145a75780();
}

uint64_t sub_145a75780(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a5230));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a5230)), ((uint64_t)(sub_142ac66b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142078320)), ((uint64_t)(sub_1429cb2d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
