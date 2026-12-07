#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145d06a80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd2220.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/task/ai_142cbb2f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ca00.h"
#include "americas/src/sub_story/game/renderer/renderer_1458d3d80.h"

uint64_t sub_145d06a80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a085b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a085b0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2220)), ((uint64_t)(sub_142cbb2f0)), ((uint64_t)(sub_142513800)));
        *(uint64_u *)&g_146a084b3 = sub_14588cb10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d4050());
    }
    return (uint64_t)v1;
}
