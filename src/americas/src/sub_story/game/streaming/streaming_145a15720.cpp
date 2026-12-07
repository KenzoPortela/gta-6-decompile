#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a15720.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141facec0.h"
#include "americas/src/sub_story/game/network/network_1420ab3d0.h"
#include "americas/src/sub_story/game/network/network_1420ab420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1e0.h"
#include "americas/src/sub_story/game/peds/peds_14302b2a0.h"
#include "americas/src/sub_story/game/system/system_14404ece0.h"
#include "americas/src/sub_story/game/system/system_14404f160.h"
#include "americas/src/sub_story/game/system/system_14404f170.h"
#include "americas/src/sub_story/game/system/system_14404f180.h"
#include "americas/src/sub_story/game/system/system_14404f1b0.h"
#include "americas/src/sub_story/game/system/system_14404f1c0.h"
#include "americas/src/sub_story/game/system/system_14404f1e0.h"
#include "americas/src/sub_story/game/task/ai_14581c8f0.h"
#include "americas/src/sub_story/game/peds/peds_145876dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad3c0.h"
#include "americas/src/sub_story/game/network/network_145f01b00.h"
#include "americas/src/sub_story/game/network/network_145f01b10.h"
#include "americas/src/sub_story/game/network/network_145f01b20.h"

uint64_t sub_145a15720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca7bf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca7bf0)), ((uint64_t)(sub_145f01b00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14404f080)), ((uint64_t)(sub_14404f0f0)), ((uint64_t)(sub_14404f140)));
        *(uint64_u *)&g_146ca77b5 = sub_145a157c0();
        *(uint64_u *)&g_146ca787d = sub_145a157d0();
        *(uint64_u *)&g_146ca7945 = sub_145a157e0();
        *(uint64_u *)&g_146ca7a0d = sub_145a157f0();
        *(uint64_u *)&g_146ca7ad5 = sub_145a15800();
        *(uint64_u *)&g_146ca7b75 = sub_145a15810();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a157c0(void)
{
    return sub_145a15960();
}

uint64_t sub_145a157d0(void)
{
    return sub_145a15910();
}

uint64_t sub_145a157e0(void)
{
    return sub_145a159b0();
}

uint64_t sub_145a157f0(void)
{
    return sub_145a15870();
}

uint64_t sub_145a15800(void)
{
    return sub_145a158c0();
}

uint64_t sub_145a15810(void)
{
    return sub_145a15820();
}

uint64_t sub_145a15820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca6178));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca6178)), ((uint64_t)(sub_14404f1e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14249d1e0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a15870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca6ef8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca6ef8)), ((uint64_t)(sub_14404f170)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab3d0)), ((uint64_t)(sub_14404f180)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a158c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca7250));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca7250)), ((uint64_t)(sub_145f01b20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cad3c0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a15910(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca7320));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca7320)), ((uint64_t)(sub_14404f160)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a15960(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca7728));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca7728)), ((uint64_t)(sub_145f01b10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14581c8f0)), ((uint64_t)(sub_14302b2e0)), ((uint64_t)(sub_14404f150)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a159b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca6480));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca6480)), ((uint64_t)(sub_14404f1b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab420)), ((uint64_t)(sub_14404f1c0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ca62e7 = sub_145876dd0();
    }
    return (uint64_t)v1;
}
