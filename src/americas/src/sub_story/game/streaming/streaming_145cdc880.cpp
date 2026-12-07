#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc880.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14154a0a0.h"
#include "americas/src/sub_story/game/animation/animation_141fbd910.h"
#include "americas/src/sub_story/game/camera/camera_142a46e90.h"
#include "americas/src/sub_story/game/camera/camera_142a46ea0.h"

uint64_t sub_145cdc880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146970b90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146970b90)), ((uint64_t)(class_14631a590__vf16)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fbd910)), ((uint64_t)(sub_142a46ea0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14154a0a0());
    }
    return (uint64_t)v1;
}
