#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a233c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141facec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/peds/peds_1424a4710.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cc920.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cccb0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cce30.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cce60.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cce70.h"
#include "americas/src/sub_story/game/weapons/weapons_1432ccea0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cceb0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432ccec0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cced0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432ccee0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432ccf10.h"
#include "americas/src/sub_story/game/weapons/weapons_1432ccf20.h"
#include "americas/src/sub_story/game/weapons/weapons_1432ccf30.h"
#include "americas/src/sub_story/game/weapons/weapons_1432ccf40.h"
#include "americas/src/sub_story/game/weapons/weapons_1432ccf70.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/animation/animation_145b579e0.h"
#include "americas/src/sub_story/game/system/system_145d4e0a0.h"

uint64_t sub_145a233c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afacc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afacc8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432cc920)), ((uint64_t)(sub_145b579e0)), ((uint64_t)(sub_1457e6b20)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a23420());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a23420(void)
{
    return sub_145a23430();
}

uint64_t sub_145a23430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afa940));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afa940)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432cce30)), ((uint64_t)(sub_145d4e0a0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146afa2f5 = sub_145a234e0();
        *(uint64_u *)&g_146afa351 = sub_145a234f0();
        *(uint64_u *)&g_146afa778 = sub_145a23500();
        *(uint64_u *)&g_146afa7d4 = sub_145a23510();
        *(uint64_u *)&g_146afa830 = sub_145a23520();
        sub_141293be0(&g_146afa415, 0x6686685c);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a234e0(void)
{
    return sub_145a23530();
}

uint64_t sub_145a234f0(void)
{
    return sub_145a23580();
}

uint64_t sub_145a23500(void)
{
    return sub_145a235d0();
}

uint64_t sub_145a23510(void)
{
    return sub_145a23620();
}

uint64_t sub_145a23520(void)
{
    return sub_145a23670();
}

uint64_t sub_145a23530(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af93d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af93d0)), ((uint64_t)(sub_1432ccf30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432ccf40)), ((uint64_t)(sub_1432ccf70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a23580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af9488));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af9488)), ((uint64_t)(sub_1432ccf20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a235d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af9850));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af9850)), ((uint64_t)(sub_1432cced0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432ccee0)), ((uint64_t)(sub_1432ccf10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a23620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af9920));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af9920)), ((uint64_t)(sub_1432cceb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4710)), ((uint64_t)(sub_1432ccec0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a23670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af9b70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af9b70)), ((uint64_t)(sub_1432cce60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432cce70)), ((uint64_t)(sub_1432ccea0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
