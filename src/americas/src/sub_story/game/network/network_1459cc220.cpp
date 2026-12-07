#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459cc220.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168af00.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4130.h"
#include "americas/src/sub_story/game/streaming/streaming_142992f20.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd190.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd370.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd380.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd3b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd3c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd3d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd400.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd410.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd440.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"
#include "americas/src/sub_story/game/scene/scene_145ecb650.h"

uint64_t sub_1459cc220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2e348));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2e348)), ((uint64_t)(sub_145ecb650)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142992fe0)), ((uint64_t)(sub_142993020)), ((uint64_t)(sub_142dcd190)));
        *(uint64_u *)&g_146a2e201 = sub_1459cc290();
        *(uint64_u *)&g_146a2e2c9 = sub_1459cc2a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cc290(void)
{
    return sub_1459cc3e0();
}

uint64_t sub_1459cc2a0(void)
{
    return sub_1459cc2b0();
}

uint64_t sub_1459cc2b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2e130));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2e130)), ((uint64_t)(sub_142dcd3b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_145ec36a0)), ((uint64_t)(sub_1422a4130)));
        *(uint64_u *)&g_146a2e06e = sub_1459cc310();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cc310(void)
{
    return sub_1459cc320();
}

uint64_t sub_1459cc320(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2dff0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2dff0)), ((uint64_t)(sub_142dcd3c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dcd3d0)), ((uint64_t)(sub_14168af00)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459cc380());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cc380(void)
{
    return sub_1459cc390();
}

uint64_t sub_1459cc390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2df48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2df48)), ((uint64_t)(sub_142dcd400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dcd410)), ((uint64_t)(sub_142dcd440)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cc3e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2e190));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2e190)), ((uint64_t)(sub_142dcd370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dcd380)), ((uint64_t)(sub_14582b0c0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459cc380());
    }
    return (uint64_t)v1;
}
