#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdcda0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_1418f9be0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a3d190.h"
#include "americas/src/sub_story/game/frontend/frontend_142a44e50.h"

uint64_t sub_145cdcda0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469748a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469748a0)), ((uint64_t)(class_14630ff60__vf2_off1)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1418f9be0)), ((uint64_t)(sub_142a44e50)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141b37ba0());
    }
    return (uint64_t)v1;
}
