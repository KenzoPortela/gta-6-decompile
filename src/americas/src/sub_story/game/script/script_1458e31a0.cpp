#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1458e31a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_14038d880.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1422740e0.h"
#include "americas/src/sub_story/game/peds/peds_142274120.h"
#include "americas/src/sub_story/game/peds/peds_142274150.h"
#include "americas/src/sub_story/game/network/network_143e51260.h"
#include "americas/src/sub_story/game/network/network_143e512a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145903930.h"
#include "americas/src/sub_story/game/scene/scene_14599fc70.h"
#include "americas/src/sub_story/game/audio/audio_1459be4f0.h"
#include "americas/src/sub_story/game/network/network_145dc2340.h"

uint64_t sub_1458e31a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c65000));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c65000)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e51260)), ((uint64_t)(sub_145dc2340)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c64d0d = sub_14599fd60();
        *(uint64_u *)&g_146c64d69 = sub_1458e3260();
        *(uint64_u *)&g_146c64e15 = sub_1458e3260();
        *(uint64_u *)&g_146c64e71 = sub_1458e3260();
        *(uint64_u *)&g_146c64ecd = sub_1458e3260();
        *(uint64_u *)&g_146c64f29 = sub_1458e3260();
        *(uint64_u *)&g_146c64f85 = sub_1459044d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459be550());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e3260(void)
{
    return sub_1458e3270();
}

uint64_t sub_1458e3270(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c64b30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c64b30)), ((uint64_t)(sub_143e512a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422740e0)), ((uint64_t)(sub_142274120)), ((uint64_t)(sub_142274150)));
    }
    return (uint64_t)v1;
}
