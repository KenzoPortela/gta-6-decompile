#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/HorseIdles.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/network/network_1417b3760.h"
#include "americas/src/sub_story/game/text/text_141be6350.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6c60.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e1540.h"
#include "americas/src/sub_story/game/peds/peds_14276f220.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c5aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c5e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c5e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c5e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c5e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c5ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c5ef0.h"
#include "americas/src/sub_story/game/peds/peds_145766960.h"
#include "americas/src/sub_story/game/peds/peds_145d2b720.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2d70.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2d80.h"

uint64_t sub_145a77760(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab27e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab27e8)), ((uint64_t)(sub_145ed2d70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14276f6e0)), ((uint64_t)(sub_14276f710)), ((uint64_t)(sub_1430c5df0)));
        *(uint64_u *)&g_146ab26d1 = sub_145a77810();
        *(uint64_u *)&g_146ab276d = sub_145a77820();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145766960(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a77810(void)
{
    return sub_145a77830();
}

uint64_t sub_145a77820(void)
{
    return sub_145a77880();
}

uint64_t sub_145a77830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab2470));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab2470)), ((uint64_t)(sub_145ed2d80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d2b720)), ((uint64_t)(sub_1422e1800)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a77880(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab2678));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab2678)), ((uint64_t)(sub_1430c5e00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff6c60)), ((uint64_t)(sub_1430c5e10)), ((uint64_t)(sub_1430c5e50)));
        *(uint64_u *)&g_146ab255b = sub_145a77940();
        *(uint64_u *)&g_146ab25b7 = sub_145a77950();
        *(uint64_u *)&g_146ab2613 = sub_145a77960();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145a77970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a77940(void)
{
    return sub_145a77a20();
}

uint64_t sub_145a77950(void)
{
    return sub_145a77980();
}

uint64_t sub_145a77960(void)
{
    return sub_145a779d0();
}

void sub_145a77970(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1417b3760;
    return;
}

uint64_t sub_145a77980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab1618));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab1618)), ((uint64_t)(sub_1430c5e70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff6ce0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a779d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab1e50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab1e50)), ((uint64_t)(sub_1430c5e60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff6cb0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a77a20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab1348));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab1348)), ((uint64_t)(sub_1430c5e80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430c5e90)), ((uint64_t)(sub_1430c5ed0)), ((uint64_t)(sub_1430c5ef0)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146ab117f, 0x22af4dae, 208, sub_1430c5ef0);
        sub_141293be0(&g_146ab11a7, 0xe56d0ac4);
        sub_141be6350(&g_146ab1297, ((void *)("initValue")), ((void *)("HorseIdles")));
        sub_141293be0(&g_146ab1327, 0xff937000);
    }
    return (uint64_t)v1;
}
