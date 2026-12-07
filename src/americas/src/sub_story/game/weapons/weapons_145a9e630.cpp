#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9e630.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5060.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffa80.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/stats/stats_141fedb20.h"
#include "americas/src/sub_story/game/network/network_1442af5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1442af630.h"
#include "americas/src/sub_story/game/animation/animation_1442af840.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/animation/animation_145f06730.h"

uint64_t sub_145a9e630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd7b18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd7b18)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442af5c0)), ((uint64_t)(sub_145f06730)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146cd7a9b = sub_145a9e6a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411ffa80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a9e6a0(void)
{
    return sub_145a9e6b0();
}

uint64_t sub_145a9e6b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd7a50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd7a50)), ((uint64_t)(sub_1442af8f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb20)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_1442af900)));
        *(uint64_u *)&g_146cd79b5 = sub_140435740();
        *(uint64_u *)&g_146cd7a11 = sub_145a9e720();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a9e720(void)
{
    return sub_145a9e730();
}

uint64_t sub_145a9e730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd7940));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd7940)), ((uint64_t)(sub_1442af910)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442af920)), ((uint64_t)(sub_1442af950)), ((uint64_t)(sub_1442af960)));
        *(uint64_u *)&g_146cd76ed = sub_1410c5060();
        *(uint64_u *)&g_146cd787d = sub_140435740();
        *(uint64_u *)&g_146cd78d9 = sub_140435740();
    }
    return (uint64_t)v1;
}
