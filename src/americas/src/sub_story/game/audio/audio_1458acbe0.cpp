#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458acbe0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/scene/scene_140a64a40.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141029760.h"
#include "americas/src/sub_story/game/audio/audio_141a755a0.h"
#include "americas/src/sub_story/game/peds/peds_1448b8e60.h"
#include "americas/src/sub_story/game/scene/scene_1448c8cc0.h"
#include "americas/src/sub_story/game/text/text_144ca7b00.h"
#include "americas/src/sub_story/game/text/text_144ca7b30.h"
#include "americas/src/sub_story/game/text/text_144ca7b60.h"
#include "americas/src/sub_story/game/text/text_144ca7b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca7f90.h"
#include "americas/src/sub_story/game/network/network_144ca8000.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca8300.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca8330.h"
#include "americas/src/sub_story/game/scene/scene_14576efd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef080.h"
#include "americas/src/sub_story/game/renderer/renderer_145a17cf0.h"
#include "americas/src/sub_story/game/scene/scene_145bbc2a0.h"
#include "americas/src/sub_story/game/peds/peds_145f39cc0.h"
#include "americas/src/sub_story/game/peds/peds_145f39ce0.h"

uint64_t sub_1458acbe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9b48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd9b48)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c8cc0)), ((uint64_t)(sub_145bbc2a0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d8de43 = sub_1458accf0();
        *(uint64_u *)&g_146d8de9f = sub_1458accf0();
        *(uint64_u *)&g_146d8defb = sub_1458accf0();
        *(uint64_u *)&g_146d8df57 = sub_1458accf0();
        *(uint64_u *)&g_146d8dfb3 = sub_1458acd00();
        *(uint64_u *)&g_146d8e00f = sub_1458acd00();
        *(uint64_u *)&g_146d8e06b = sub_141a755a0();
        *(uint64_u *)&g_146d8e0c7 = sub_141a755a0();
        *(uint64_u *)&g_146d8e123 = sub_141a755a0();
        *(uint64_u *)&g_146d8e17f = sub_141a755a0();
        *(uint64_u *)&g_146d8e1db = sub_141a755a0();
        *(uint64_u *)&g_146d8e237 = sub_141a755a0();
        *(uint64_u *)&g_146d8e293 = sub_141a755a0();
        *(uint64_u *)&g_146d8e2ef = sub_141a755a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458acd10());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458accf0(void)
{
    return sub_1458acd20();
}

uint64_t sub_1458acd00(void)
{
    return sub_1458acdc0();
}

uint64_t sub_1458acd10(void)
{
    return ((uint64_t)(sub_1458acda0()));
}

uint64_t sub_1458acd20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de72f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de72f8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca7b00)), ((uint64_t)(sub_145f39cc0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146de727b = sub_1458acd90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457ef080());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458acd90(void)
{
    return sub_1458ace30();
}

struct class_14659e650 *sub_1458acda0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d8dde0));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d8dde0)), ((uint64_t)(sub_140a64340)));
    }
    return v1;
}

uint64_t sub_1458acdc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de7238));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de7238)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca7b30)), ((uint64_t)(sub_145f39ce0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ace20());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ace20(void)
{
    return sub_1458ace90();
}

uint64_t sub_1458ace30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de6890));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de6890)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca8300)), ((uint64_t)(sub_145a17cf0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576efd0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ace90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de7218));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de7218)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca7b60)), ((uint64_t)(sub_144ca7b90)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146de719f = sub_1458acf00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457ef080());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458acf00(void)
{
    return sub_1458acf10();
}

uint64_t sub_1458acf10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de6b88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de6b88)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca7f90)), ((uint64_t)(sub_144ca7fc0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576efd0());
    }
    return (uint64_t)v1;
}
