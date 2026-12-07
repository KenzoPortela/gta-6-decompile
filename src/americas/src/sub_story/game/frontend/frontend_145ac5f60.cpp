#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ac5f60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/network/network_142ae4680.h"
#include "americas/src/sub_story/game/network/network_142ae4690.h"
#include "americas/src/sub_story/game/network/network_142ae46a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145811140.h"
#include "americas/src/sub_story/game/network/network_1458a94d0.h"
#include "americas/src/sub_story/game/script/script_145cec130.h"

uint64_t sub_145ac5f60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698f9d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698f9d8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458a94d0)), ((uint64_t)(sub_145cec130)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_14698f95a = sub_145ac5fd0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac5fd0(void)
{
    return sub_145ac5fe0();
}

uint64_t sub_145ac5fe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698f7f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698f7f8)), ((uint64_t)(sub_142ae4690)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae46a0)), ((uint64_t)(sub_145811140)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
