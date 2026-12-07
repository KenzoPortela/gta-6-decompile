#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3ca10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408cf1b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b27720.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c5a80.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/scene/scene_145854cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e6a0.h"

uint64_t sub_145d3ca10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac8230));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac8230)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c5a80)), ((uint64_t)(sub_145a2e6a0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ac815f = sub_141b27720();
        *(uint64_u *)&g_146ac81bb = sub_141b27720();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145854cc0());
    }
    return (uint64_t)v1;
}
