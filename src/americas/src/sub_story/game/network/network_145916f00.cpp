#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145916f00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1e520.h"
#include "americas/src/sub_story/game/network/network_1456c4070.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145916f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14593d4a0.h"
#include "americas/src/sub_story/game/task/ai_145ec5460.h"

uint64_t sub_145916f00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e8360));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e8360)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1e520)), ((uint64_t)(sub_145ec5460)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469e8327 = sub_14593e570();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145916f70());
    }
    return (uint64_t)v1;
}
