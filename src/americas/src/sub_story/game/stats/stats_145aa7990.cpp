#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa7990.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/system/system_1423ce300.h"
#include "americas/src/sub_story/game/system/system_1423ce310.h"
#include "americas/src/sub_story/game/system/system_1423ce350.h"
#include "americas/src/sub_story/game/vfx/vfx_1423ce380.h"
#include "americas/src/sub_story/game/streaming/streaming_14376a6d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14376a6e0.h"

uint64_t sub_145aa7990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146baa198));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146baa198)), ((uint64_t)(sub_14376a6d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_14376a6e0)));
        *(uint64_u *)&g_146baa11f = sub_145aa79f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa79f0(void)
{
    return sub_145aa7a00();
}

uint64_t sub_145aa7a00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14688a3d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14688a3d0)), ((uint64_t)(sub_1423ce300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423ce310)), ((uint64_t)(sub_1423ce350)), ((uint64_t)(sub_1423ce380)));
    }
    return (uint64_t)v1;
}
