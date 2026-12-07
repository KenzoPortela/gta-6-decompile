#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b1a2b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e40.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/scene/scene_14209fa30.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/camera/camera_143e52b00.h"
#include "americas/src/sub_story/game/camera/camera_143e52b10.h"
#include "americas/src/sub_story/game/camera/camera_143e52b40.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/scene/scene_145dc2820.h"

uint64_t sub_145b1a2b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c5f8b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c5f8b0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14209fa30)), ((uint64_t)(sub_145dc2820)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c5f837 = sub_145b1a320();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141139e40());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b1a320(void)
{
    return sub_145b1a330();
}

uint64_t sub_145b1a330(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c5f7b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c5f7b8)), ((uint64_t)(sub_143e52b00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e52b10)), ((uint64_t)(sub_143e52b40)), ((uint64_t)(sub_14235dac0)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146c5f539, 0xca24aab3, 64, sub_14235dac0);
        sub_141293be0(&g_146c5f561, 0xca24aab3);
    }
    return (uint64_t)v1;
}
