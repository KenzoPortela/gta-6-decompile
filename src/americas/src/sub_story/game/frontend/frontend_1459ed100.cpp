#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ed100.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e30.h"
#include "americas/src/sub_story/game/peds/peds_144618ce0.h"
#include "americas/src/sub_story/game/peds/peds_144618d20.h"
#include "americas/src/sub_story/game/peds/peds_144618d30.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ed1e0.h"
#include "americas/src/sub_story/game/animation/animation_145a05880.h"
#include "americas/src/sub_story/game/peds/peds_145e691b0.h"

uint64_t sub_1459ed100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d42418));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d42418)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144618ce0)), ((uint64_t)(sub_145a05880)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ed160());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ed160(void)
{
    return sub_1459ed170();
}

uint64_t sub_1459ed170(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d423f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d423f0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144618d30)), ((uint64_t)(sub_145e691b0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d423b6 = sub_141139e30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ed1e0());
    }
    return (uint64_t)v1;
}
