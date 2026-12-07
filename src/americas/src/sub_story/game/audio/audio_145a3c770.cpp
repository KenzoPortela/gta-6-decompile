#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3c770.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/peds/peds_14206b130.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ce850.h"
#include "americas/src/sub_story/game/network/network_145810ba0.h"
#include "americas/src/sub_story/game/stats/stats_145969d70.h"
#include "americas/src/sub_story/game/peds/peds_145ef5b10.h"

uint64_t sub_145a3c770(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be5200));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be5200)), ((uint64_t)(sub_145ef5b10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439cf6b0)), ((uint64_t)(sub_1439cf6e0)), ((uint64_t)(sub_1439cf6f0)));
        *(uint64_u *)&g_146be51c3 = sub_145a3c810();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145a3c820(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3c810(void)
{
    return sub_145a3c830();
}

void sub_145a3c820(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145810ba0;
    return;
}

uint64_t sub_145a3c830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be5178));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be5178)), ((uint64_t)(sub_1439cf790)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1439cf6a0)));
        *(uint64_u *)&g_146be50f9 = sub_145a3c8b0();
        sub_141293be0(&g_146be50b5, 0x5f038aa9);
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3c8b0(void)
{
    return sub_145a3c8c0();
}

uint64_t sub_145a3c8c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be4c78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be4c78)), ((uint64_t)(sub_1439cf880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14206b130)), ((uint64_t)(sub_1439cf890)), ((uint64_t)(sub_1439cf8c0)));
        *(uint64_u *)&g_146be4bfa = sub_14596a190();
        sub_141293be0(&g_146be4a41, 0x1d632ba1);
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}
