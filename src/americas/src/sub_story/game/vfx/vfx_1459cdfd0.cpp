#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1459cdfd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_140c99360.h"
#include "americas/src/sub_story/game/vfx/vfx_141502ce0.h"
#include "americas/src/sub_story/game/task/ai_142d39920.h"
#include "americas/src/sub_story/game/task/ai_142d39980.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145eca8f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145eca920.h"

uint64_t sub_1459cdfd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a120b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a120b0)), ((uint64_t)(sub_140c99360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d39920)), ((uint64_t)(sub_145eca8f0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ce030());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ce030(void)
{
    return sub_1459ce040();
}

uint64_t sub_1459ce040(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a12088));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a12088)), ((uint64_t)(sub_140c99360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d3a220)), ((uint64_t)(sub_145eca920)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141502ce0());
    }
    return (uint64_t)v1;
}
