#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d93430.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/peds/peds_143780a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb370.h"
#include "americas/src/sub_story/game/streaming/streaming_145d93820.h"

uint64_t sub_145d93430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc74b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc74b0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d93820)), ((uint64_t)(sub_143780a30)), ((uint64_t)(sub_142513800)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457cb370());
    }
    return (uint64_t)v1;
}
