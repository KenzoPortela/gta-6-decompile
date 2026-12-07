#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145942e60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/scene/scene_1407b99d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5060.h"
#include "americas/src/sub_story/game/scene/scene_143cee5c0.h"
#include "americas/src/sub_story/game/scene/scene_143cee640.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/scene/scene_1459645e0.h"

uint64_t sub_145942e60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2f5d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2f5d0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143cee5c0)), ((uint64_t)(sub_1459645e0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c2f593 = sub_1410c5060();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145942ed0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145942ed0(void)
{
    return ((uint64_t)(sub_145942ee0()));
}

struct class_14659e650 *sub_145942ee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2f548));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2f548)), ((uint64_t)(sub_1407b9740)));
    }
    return v1;
}
