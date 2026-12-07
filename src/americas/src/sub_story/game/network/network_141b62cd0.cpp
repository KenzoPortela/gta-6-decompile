#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b62cd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_14166a7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd2130.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd2140.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd2170.h"
#include "americas/src/sub_story/game/control/control_145869740.h"

uint64_t sub_141b62cd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a28790));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a28790)), ((uint64_t)(sub_142dd2130)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd2140)), ((uint64_t)(sub_14166a7b0)), ((uint64_t)(sub_142dd2170)));
        *(uint64_u *)&g_146a28475 = sub_145869740();
        *(uint64_u *)&g_146a284d1 = sub_145869740();
        *(uint64_u *)&g_146a2852d = sub_145869740();
        *(uint64_u *)&g_146a285b1 = sub_145869750();
        *(uint64_u *)&g_146a2860d = sub_145869750();
    }
    return (uint64_t)v1;
}
