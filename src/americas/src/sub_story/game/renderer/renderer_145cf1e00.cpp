#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1e00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec850.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec860.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec890.h"

uint64_t sub_145cf1e00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c5890));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c5890)), ((uint64_t)(sub_142bec850)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bec860)), ((uint64_t)(sub_142bec890)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
