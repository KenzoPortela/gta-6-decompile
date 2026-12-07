#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2ff50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c90520.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/physics/physics_144352740.h"
#include "americas/src/sub_story/game/physics/physics_144352750.h"
#include "americas/src/sub_story/game/physics/physics_144352780.h"
#include "americas/src/sub_story/game/physics/physics_1448b7120.h"
#include "americas/src/sub_story/game/physics/physics_1448b7340.h"
#include "americas/src/sub_story/game/physics/physics_1448b7440.h"
#include "americas/src/sub_story/game/physics/physics_1448b7450.h"
#include "americas/src/sub_story/game/physics/physics_1448b7480.h"
#include "americas/src/sub_story/game/physics/physics_1448b7490.h"
#include "americas/src/sub_story/game/physics/physics_1448b74a0.h"
#include "americas/src/sub_story/game/physics/physics_1448b74d0.h"
#include "americas/src/sub_story/game/physics/physics_1448b74e0.h"
#include "americas/src/sub_story/game/physics/physics_1448b74f0.h"
#include "americas/src/sub_story/game/physics/physics_1448b7520.h"
#include "americas/src/sub_story/game/physics/physics_1448b7530.h"
#include "americas/src/sub_story/game/physics/physics_1448b7540.h"
#include "americas/src/sub_story/game/physics/physics_1448b7570.h"
#include "americas/src/sub_story/game/physics/physics_1448b7580.h"
#include "americas/src/sub_story/game/physics/physics_1448b7590.h"
#include "americas/src/sub_story/game/physics/physics_1448b75c0.h"

uint64_t sub_145a2ff50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd93a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd93a0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448b7120)), ((uint64_t)(sub_1448b7150)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d9dba0 = sub_145a30000();
        *(uint64_u *)&g_146d9dbfc = sub_145a30010();
        *(uint64_u *)&g_146d9dc58 = sub_145a30020();
        *(uint64_u *)&g_146d9dcb4 = sub_145a30030();
        *(uint64_u *)&g_146d9dd10 = sub_145a30040();
        *(uint64_u *)&g_146d9ddd4 = sub_145a30050();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a30000(void)
{
    return sub_145a30210();
}

uint64_t sub_145a30010(void)
{
    return sub_145a30150();
}

uint64_t sub_145a30020(void)
{
    return sub_145a301b0();
}

uint64_t sub_145a30030(void)
{
    return sub_145a300b0();
}

uint64_t sub_145a30040(void)
{
    return sub_145a30100();
}

uint64_t sub_145a30050(void)
{
    return sub_145a30060();
}

uint64_t sub_145a30060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cdfb08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cdfb08)), ((uint64_t)(sub_144352740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144352750)), ((uint64_t)(sub_144352780)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a300b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d9d5d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d9d5d8)), ((uint64_t)(sub_1448b74e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448b74f0)), ((uint64_t)(sub_1448b7520)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a30100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d9d718));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d9d718)), ((uint64_t)(sub_1448b7490)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448b74a0)), ((uint64_t)(sub_1448b74d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a30150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d9d2c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d9d2c8)), ((uint64_t)(sub_1448b7580)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448b7590)), ((uint64_t)(sub_1448b75c0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146d9d244, 0x275822c4, 192, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a301b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d9d480));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d9d480)), ((uint64_t)(sub_1448b7530)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448b7540)), ((uint64_t)(sub_1448b7570)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146d9d3d4, 0x275822c4, 112, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a30210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d9d870));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d9d870)), ((uint64_t)(sub_1448b7440)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448b7450)), ((uint64_t)(sub_1448b7480)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146d9d818, 0x275822c4, 128, sub_140004380);
    }
    return (uint64_t)v1;
}
