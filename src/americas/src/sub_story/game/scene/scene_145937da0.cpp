#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145937da0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/audio/audio_140a64840.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/scene/scene_141585360.h"
#include "americas/src/sub_story/game/audio/audio_141b93a20.h"
#include "americas/src/sub_story/game/network/network_1420ab6b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_144269b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144600800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144600830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144600840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144600870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144600880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144600890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446008a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446008d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446008e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446008f0.h"
#include "americas/src/sub_story/game/task/ai_144600920.h"
#include "americas/src/sub_story/game/task/ai_144600930.h"
#include "americas/src/sub_story/game/task/ai_144600940.h"
#include "americas/src/sub_story/game/task/ai_144600970.h"
#include "americas/src/sub_story/game/peds/peds_144617d00.h"
#include "americas/src/sub_story/game/peds/peds_144618160.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458aa3a0.h"
#include "americas/src/sub_story/game/text/text_1458ce650.h"
#include "americas/src/sub_story/game/renderer/renderer_145accf30.h"
#include "americas/src/sub_story/game/weapons/weapons_145e69080.h"
#include "americas/src/sub_story/game/peds/peds_145e690e0.h"

uint64_t sub_145937da0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d682b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d682b8)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144600800)), ((uint64_t)(sub_145accf30)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d67baf = sub_141585360();
        *(uint64_u *)&g_146d67c0b = sub_145937ea0();
        *(uint64_u *)&g_146d67c67 = sub_145937ea0();
        *(uint64_u *)&g_146d67cef = sub_140435740();
        *(uint64_u *)&g_146d67d73 = sub_140435740();
        *(uint64_u *)&g_146d67df7 = sub_140435740();
        *(uint64_u *)&g_146d67e7b = sub_140435740();
        *(uint64_u *)&g_146d67eff = sub_140435740();
        *(uint64_u *)&g_146d68167 = sub_145937eb0();
        *(uint64_u *)&g_146d681c3 = sub_145937ec0();
        *(uint64_u *)&g_146d6821f = sub_145937ed0();
        *(uint64_u *)&g_146d6827b = sub_145937ee0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145937ea0(void)
{
    return sub_145937ef0();
}

uint64_t sub_145937eb0(void)
{
    return sub_145938000();
}

uint64_t sub_145937ec0(void)
{
    return sub_1459380a0();
}

uint64_t sub_145937ed0(void)
{
    return sub_145938120();
}

uint64_t sub_145937ee0(void)
{
    return sub_145938050();
}

uint64_t sub_145937ef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d44b38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d44b38)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144617d00)), ((uint64_t)(sub_145e69080)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d44a47 = sub_145937f80();
        *(uint64_u *)&g_146d44aa3 = sub_145937f80();
        *(uint64_u *)&g_146d44aff = sub_1458aa600();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141585360());
    }
    return (uint64_t)v1;
}

uint64_t sub_145937f80(void)
{
    return sub_145937f90();
}

uint64_t sub_145937f90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d43eb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d43eb0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144618160)), ((uint64_t)(sub_145e690e0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d43e77 = sub_1458aa600();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ce650());
    }
    return (uint64_t)v1;
}

uint64_t sub_145938000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d66d68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d66d68)), ((uint64_t)(sub_144600930)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144600940)), ((uint64_t)(sub_144600970)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145938050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d676f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d676f0)), ((uint64_t)(sub_144600890)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446008a0)), ((uint64_t)(sub_1446008d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459380a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d671e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d671e8)), ((uint64_t)(sub_1446008e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446008f0)), ((uint64_t)(sub_144600920)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d66ddf = sub_141b93a20();
        *(uint64_u *)&g_146d66e3b = sub_141b93a20();
        *(uint64_u *)&g_146d66e97 = sub_141b93a20();
    }
    return (uint64_t)v1;
}

uint64_t sub_145938120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d67b18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d67b18)), ((uint64_t)(sub_144600830)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144600840)), ((uint64_t)(sub_144600870)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d679cb = sub_1459381a0();
        *(uint64_u *)&g_146d67a27 = sub_1459381a0();
        *(uint64_u *)&g_146d67a83 = sub_141b93a20();
        *(uint64_u *)&g_146d67adf = sub_141b93a20();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459381a0(void)
{
    return sub_1459381b0();
}

uint64_t sub_1459381b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d678e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d678e8)), ((uint64_t)(sub_144600880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab6b0)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d67799 = sub_141b93a20();
        *(uint64_u *)&g_146d677f5 = sub_141b93a20();
        *(uint64_u *)&g_146d67851 = sub_141b93a20();
        *(uint64_u *)&g_146d678ad = sub_141b93a20();
    }
    return (uint64_t)v1;
}
