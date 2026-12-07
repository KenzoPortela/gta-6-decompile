#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ac5dc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/vfx/vfx_142ae6820.h"
#include "americas/src/sub_story/game/vfx/vfx_142ae6870.h"
#include "americas/src/sub_story/game/vfx/vfx_142ae6880.h"
#include "americas/src/sub_story/game/vfx/vfx_142ae6890.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae130.h"

uint64_t sub_145ac5dc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146988778));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146988778)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae6820)), ((uint64_t)(sub_1459ae130)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469886f9 = sub_145ac5e30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac5e30(void)
{
    return sub_145ac5e40();
}

uint64_t sub_145ac5e40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146988630));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146988630)), ((uint64_t)(sub_142ae6880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae6890)), ((uint64_t)(sub_142ae68c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
