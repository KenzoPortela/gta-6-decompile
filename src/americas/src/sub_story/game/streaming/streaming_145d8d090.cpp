#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145d8d090.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437603f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143760400.h"
#include "americas/src/sub_story/game/renderer/renderer_143760470.h"

uint64_t sub_145d8d090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb4120));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb4120)), ((uint64_t)(sub_1437603f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143760400)), ((uint64_t)(sub_143760470)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
