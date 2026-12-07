#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2f970.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143170120.h"
#include "americas/src/sub_story/game/script/script_143177110.h"
#include "americas/src/sub_story/game/renderer/renderer_14582ed70.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e620.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4f30.h"

uint64_t sub_145d2f970(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abbe58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abbe58)), ((uint64_t)(sub_145ed4f30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143177490)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_143170120)));
        *(uint64_u *)&g_146abbddb = sub_14582ed70();
    }
    return (uint64_t)v1;
}
