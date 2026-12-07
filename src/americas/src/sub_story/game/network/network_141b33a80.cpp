#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b33a80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e5cb10.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/scene/scene_1458527b0.h"
#include "americas/src/sub_story/game/network/network_145892300.h"
#include "americas/src/sub_story/game/scene/scene_145d149f0.h"

uint64_t sub_141b33a80(void)
{
    return sub_141b33a90();
}

uint64_t sub_141b33a90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3bf80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3bf80)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5cb10)), ((uint64_t)(sub_145d149f0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146a3be8d = sub_1458527c0();
        *(uint64_u *)&g_146a3bee9 = sub_145892300();
        *(uint64_u *)&g_146a3bf45 = sub_1458527d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458527b0());
    }
    return (uint64_t)v1;
}
