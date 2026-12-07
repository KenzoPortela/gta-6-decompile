#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145854c40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/control/control_1408cf180.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c5b10.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/scene/scene_145854cc0.h"
#include "americas/src/sub_story/game/animation/animation_145a5c1b0.h"

uint64_t sub_145854c40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac7f00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac7f00)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c5b10)), ((uint64_t)(sub_145a5c1b0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ac7ddf = sub_145854cc0();
        *(uint64_u *)&g_146ac7e3b = sub_145854cc0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145854cc0());
    }
    return (uint64_t)v1;
}
