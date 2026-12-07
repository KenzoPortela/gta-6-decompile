#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acbcc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_14037f550.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141569e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1419623f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144952080.h"
#include "americas/src/sub_story/game/streaming/streaming_144952090.h"
#include "americas/src/sub_story/game/streaming/streaming_1449520a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1449520d0.h"

uint64_t sub_145acbcc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146da67a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146da67a8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1419623f0)), ((uint64_t)(sub_144952080)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146da63a7 = sub_145acbd30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141569e30());
    }
    return (uint64_t)v1;
}

uint64_t sub_145acbd30(void)
{
    return sub_145acbd40();
}

uint64_t sub_145acbd40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146da6310));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146da6310)), ((uint64_t)(sub_144952090)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1449520a0)), ((uint64_t)(sub_1449520d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
