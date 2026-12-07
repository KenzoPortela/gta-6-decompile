#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00a60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1448d3920.h"
#include "americas/src/sub_story/game/peds/peds_1448d39f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_1458936a0.h"
#include "americas/src/sub_story/game/text/text_1458ae800.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4fc60.h"
#include "americas/src/sub_story/game/system/system_145f312b0.h"

uint64_t sub_145b00a60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9698));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd9698)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d3920)), ((uint64_t)(sub_1458ae800)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d85a20 = sub_145a4fcd0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145b00ad0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b00ad0(void)
{
    return sub_145b00ae0();
}

uint64_t sub_145b00ae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9658));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd9658)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d39f0)), ((uint64_t)(sub_145f312b0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458936a0());
    }
    return (uint64_t)v1;
}
