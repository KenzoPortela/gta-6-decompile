#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4120.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428860f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918890.h"

uint64_t sub_145cd4120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693fcb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693fcb0)), ((uint64_t)(sub_1428de800)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428860f0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint32_u *)&g_14693fc69 = 8;
        *(uint64_u *)&g_14693fc05 = sub_145918890();
    }
    return (uint64_t)v1;
}
