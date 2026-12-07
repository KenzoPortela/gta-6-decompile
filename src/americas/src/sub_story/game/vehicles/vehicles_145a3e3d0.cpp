#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145a3e3d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e30.h"
#include "americas/src/sub_story/game/weapons/weapons_144602760.h"
#include "americas/src/sub_story/game/weapons/weapons_144602790.h"
#include "americas/src/sub_story/game/weapons/weapons_1446027a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1446027d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1446027e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1446027f0.h"
#include "americas/src/sub_story/game/weapons/weapons_144602820.h"
#include "americas/src/sub_story/game/weapons/weapons_144602830.h"
#include "americas/src/sub_story/game/weapons/weapons_144602840.h"
#include "americas/src/sub_story/game/weapons/weapons_144602870.h"
#include "americas/src/sub_story/game/weapons/weapons_144602880.h"
#include "americas/src/sub_story/game/weapons/weapons_144602900.h"
#include "americas/src/sub_story/game/weapons/weapons_144602910.h"
#include "americas/src/sub_story/game/weapons/weapons_144602940.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458aa3a0.h"
#include "americas/src/sub_story/game/audio/audio_145b17c40.h"

uint64_t sub_145a3e3d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5e630));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5e630)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144602760)), ((uint64_t)(sub_145b17c40)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d5e4b3 = sub_145a3e460();
        *(uint64_u *)&g_146d5e50f = sub_145a3e470();
        *(uint64_u *)&g_146d5e56b = sub_145a3e480();
        *(uint64_u *)&g_146d5e5c7 = sub_145a3e490();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3e460(void)
{
    return sub_145a3e4a0();
}

uint64_t sub_145a3e470(void)
{
    return sub_145a3e590();
}

uint64_t sub_145a3e480(void)
{
    return sub_145a3e4f0();
}

uint64_t sub_145a3e490(void)
{
    return sub_145a3e540();
}

uint64_t sub_145a3e4a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5d1f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5d1f0)), ((uint64_t)(sub_144602900)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144602910)), ((uint64_t)(sub_144602940)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3e4f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5e188));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5e188)), ((uint64_t)(sub_1446027e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446027f0)), ((uint64_t)(sub_144602820)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3e540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5e438));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5e438)), ((uint64_t)(sub_144602790)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446027a0)), ((uint64_t)(sub_1446027d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3e590(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5dc10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5dc10)), ((uint64_t)(sub_144602830)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144602840)), ((uint64_t)(sub_144602870)), ((uint64_t)(sub_144602880)));
        *(uint64_u *)&g_146d5d2b3 = sub_1458aa600();
        *(uint64_u *)&g_146d5dbd3 = sub_141139e30();
    }
    return (uint64_t)v1;
}
