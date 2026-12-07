#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c4e30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/network/network_14180fdd0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/audio/audio_142041a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/system/system_143170240.h"
#include "americas/src/sub_story/game/scene/scene_143173e90.h"
#include "americas/src/sub_story/game/network/network_145813290.h"

uint64_t sub_1458c4e30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abd990));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abd990)), ((uint64_t)(sub_1431759b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431759c0)), ((uint64_t)(sub_1431759f0)), ((uint64_t)(sub_143175a00)));
        *(uint64_u *)&g_146abd913 = sub_1458c4e90();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c4e90(void)
{
    return sub_1458c4ea0();
}

uint64_t sub_1458c4ea0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abd898));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abd898)), ((uint64_t)(sub_143175eb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143175ec0)), ((uint64_t)(sub_143175ef0)), ((uint64_t)(sub_143175f00)));
        *(uint64_u *)&g_146abd689 = sub_1458c4f70();
        *(uint64_u *)&g_146abd751 = sub_1458c4f60();
        *(uint64_u *)&g_146abd819 = sub_1458c4f80();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1458c4fb0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c4f60(void)
{
    return ((uint64_t)(sub_1458c4f90()));
}

uint64_t sub_1458c4f70(void)
{
    return sub_1458c4fc0();
}

uint64_t sub_1458c4f80(void)
{
    return sub_1458c5050();
}

struct class_14659e650 *sub_1458c4f90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abf970));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abf970)), ((uint64_t)(sub_1404ddc70)));
    }
    return v1;
}

void sub_1458c4fb0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_143175f10;
    return;
}

uint64_t sub_1458c4fc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abd240));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abd240)), ((uint64_t)(sub_143176160)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_143176170)));
        *(uint64_u *)&g_146abd1c7 = sub_1458c5020();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c5020(void)
{
    return ((uint64_t)(sub_1458c5030()));
}

struct class_14659e650 *sub_1458c5030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abd9f0));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abd9f0)), ((uint64_t)(sub_14067edf0)));
    }
    return v1;
}

uint64_t sub_1458c5050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abd5e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abd5e0)), ((uint64_t)(sub_1431760d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14180fdd0)), ((uint64_t)(sub_142041a70)), ((uint64_t)(sub_1431760e0)));
        *(uint64_u *)&g_146abd46f = sub_145813290();
        *(uint64_u *)&g_146abd4cb = sub_1458c5020();
        *(uint64_u *)&g_146abd567 = sub_1458c50d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c50d0(void)
{
    return sub_1458c50e0();
}

uint64_t sub_1458c50e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abd408));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abd408)), ((uint64_t)(sub_1431760f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143176100)), ((uint64_t)(sub_143176130)), ((uint64_t)(sub_143176150)));
    }
    return (uint64_t)v1;
}
