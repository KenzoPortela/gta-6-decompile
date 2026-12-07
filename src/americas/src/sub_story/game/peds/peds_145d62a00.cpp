#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d62a00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e1540.h"
#include "americas/src/sub_story/game/scene/scene_143610120.h"
#include "americas/src/sub_story/game/animation/animation_145b2cc40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ee0140.h"

uint64_t sub_145d62a00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b5c8b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b5c8b8)), ((uint64_t)(sub_145ee0140)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422e17d0)), ((uint64_t)(sub_1422e1800)), ((uint64_t)(sub_143610120)));
    }
    return (uint64_t)v1;
}
