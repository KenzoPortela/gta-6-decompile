#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d2b650.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a0160.h"
#include "americas/src/sub_story/game/streaming/streaming_142992f20.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c5aa0.h"

uint64_t sub_145d2b650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab2ed8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab2ed8)), ((uint64_t)(sub_1430c5b00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142993150)), ((uint64_t)(sub_1410a0160)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
