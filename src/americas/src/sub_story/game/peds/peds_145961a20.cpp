#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145961a20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/scene/scene_14095c7a0.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e1c80.h"
#include "americas/src/sub_story/game/control/control_141a1b630.h"
#include "americas/src/sub_story/game/peds/peds_141fab810.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

uint64_t sub_145961a20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14689e8a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14689e8a8)), ((uint64_t)(sub_145eb32a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2fa0)), ((uint64_t)(sub_1424a2fe0)), ((uint64_t)(sub_1424a3000)));
        *(uint64_u *)&g_14689e761 = sub_145961a90();
        *(uint64_u *)&g_14689e829 = sub_145961aa0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145961a90(void)
{
    return sub_145961b20();
}

uint64_t sub_145961aa0(void)
{
    return sub_145961ab0();
}

uint64_t sub_145961ab0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14689e578));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14689e578)), ((uint64_t)(sub_1424a3170)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_1424a3180)));
        *(uint64_u *)&g_14689e4fb = sub_145961b10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145961b10(void)
{
    return sub_145961bf0();
}

uint64_t sub_145961b20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14689e6f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14689e6f0)), ((uint64_t)(sub_1424a3100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_1424a3110)));
        *(uint64_u *)&g_14689e673 = sub_145961b80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145961b80(void)
{
    return sub_145961b90();
}

uint64_t sub_145961b90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14689e628));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14689e628)), ((uint64_t)(sub_1424a3160)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab810)), ((uint64_t)(sub_14095c7a0)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_14689e5e9 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145961bf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14689e490));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14689e490)), ((uint64_t)(sub_1424a31d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a31e0)), ((uint64_t)(sub_1413e1c80)), ((uint64_t)(sub_1424a3210)));
        *(uint64_u *)&g_14689e259 = sub_145961c90();
        *(uint64_u *)&g_14689e2b5 = sub_145961c90();
        *(uint64_u *)&g_14689e345 = sub_145961ca0();
        *(uint64_u *)&g_14689e3f9 = sub_140435740();
        *(uint64_u *)&g_14689e455 = sub_145961c80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145961c80(void)
{
    return ((uint64_t)(sub_145961cb0()));
}

uint64_t sub_145961c90(void)
{
    return sub_145961cd0();
}

uint64_t sub_145961ca0(void)
{
    return sub_145961d20();
}

struct class_14659e650 *sub_145961cb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cdfef0));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cdfef0)), ((uint64_t)(sub_1409aeac0)));
    }
    return v1;
}

uint64_t sub_145961cd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14689df20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14689df20)), ((uint64_t)(sub_1424a3240)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a3250)), ((uint64_t)(sub_1424a3280)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145961d20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14689e190));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14689e190)), ((uint64_t)(sub_1424a3220)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141a1b630)), ((uint64_t)(sub_1424a3230)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_14689dfed = sub_140435740();
    }
    return (uint64_t)v1;
}
