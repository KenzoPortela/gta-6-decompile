#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145890c70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14234df40.h"
#include "americas/src/sub_story/game/frontend/frontend_14234df50.h"
#include "americas/src/sub_story/game/frontend/frontend_14234df60.h"
#include "americas/src/sub_story/game/vfx/vfx_145870db0.h"
#include "americas/src/sub_story/game/renderer/renderer_145890cd0.h"

uint64_t sub_145890c70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146862f10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146862f10)), ((uint64_t)(sub_14234df40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145870db0)), ((uint64_t)(sub_14234df50)), ((uint64_t)(sub_14234df60)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145890cd0());
    }
    return (uint64_t)v1;
}
