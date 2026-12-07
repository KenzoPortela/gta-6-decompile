#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a71f40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/text/text_142ae89d0.h"
#include "americas/src/sub_story/game/text/text_142ae8a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb720.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/script/script_145ec2110.h"

uint64_t sub_145a71f40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146982dd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146982dd8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae89d0)), ((uint64_t)(sub_145ec2110)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146982d9b = sub_145a71fb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a71fb0(void)
{
    return sub_145a71fc0();
}

uint64_t sub_145a71fc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab4f50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab4f50)), ((uint64_t)(sub_1430eb6d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256cc20)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146ab4ea9 = sub_145a72020();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a72020(void)
{
    return sub_145a72030();
}

uint64_t sub_145a72030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab4e50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab4e50)), ((uint64_t)(sub_1430eb6e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430eb6f0)), ((uint64_t)(sub_1430eb720)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
