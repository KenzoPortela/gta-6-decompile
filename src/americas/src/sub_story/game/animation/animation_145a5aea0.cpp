#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5aea0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df110.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df170.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df180.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df200.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df210.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df240.h"
#include "americas/src/sub_story/game/vfx/vfx_14574d1a0.h"
#include "americas/src/sub_story/game/physics/physics_145ebe0c0.h"
#include "americas/src/sub_story/game/physics/physics_145ebe0d0.h"

uint64_t sub_145a5aea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693de18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693de18)), ((uint64_t)(sub_145ebe0c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428df0c0)), ((uint64_t)(sub_1428df0f0)), ((uint64_t)(sub_1428df110)));
        *(uint64_u *)&g_14693dd9b = sub_145a5af00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5af00(void)
{
    return sub_145a5af10();
}

uint64_t sub_145a5af10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693dd50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693dd50)), ((uint64_t)(sub_1428df170)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428df180)), ((uint64_t)(sub_145ebe0d0)), ((uint64_t)(sub_1428df1c0)));
        *(uint64_u *)&g_14693dcd5 = sub_145a5af70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5af70(void)
{
    return sub_145a5af80();
}

uint64_t sub_145a5af80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693dc60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693dc60)), ((uint64_t)(sub_1428df200)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428df210)), ((uint64_t)(sub_1428df240)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
