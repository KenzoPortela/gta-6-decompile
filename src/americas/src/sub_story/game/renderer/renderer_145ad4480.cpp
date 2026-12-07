#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad4480.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_144618a20.h"
#include "americas/src/sub_story/game/peds/peds_144618a50.h"
#include "americas/src/sub_story/game/peds/peds_144618a60.h"
#include "americas/src/sub_story/game/peds/peds_144618a80.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14582ef00.h"
#include "americas/src/sub_story/game/animation/animation_145873a90.h"
#include "americas/src/sub_story/game/peds/peds_145e691a0.h"

uint64_t sub_145ad4480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d42a30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d42a30)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144618a20)), ((uint64_t)(sub_145873a90)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145ad44e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ad44e0(void)
{
    return sub_145ad44f0();
}

uint64_t sub_145ad44f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d42838));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d42838)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144618a80)), ((uint64_t)(sub_145e691a0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14582ef00());
    }
    return (uint64_t)v1;
}
