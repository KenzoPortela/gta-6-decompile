#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14599bdc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_14159d770.h"
#include "americas/src/sub_story/game/task/ai_14172d4d0.h"
#include "americas/src/sub_story/game/audio/audio_141752510.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9bb00.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6acc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e4080.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e4170.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e53a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e53b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1422ebec0.h"
#include "americas/src/sub_story/game/weapons/weapons_1422ec1c0.h"
#include "americas/src/sub_story/game/control/control_1422f7fc0.h"

uint64_t sub_14599bdc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685f5e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685f5e8)), ((uint64_t)(class_1461b1bf0__vf4)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14172d4d0)), ((uint64_t)(sub_1422e53b0)), ((uint64_t)(sub_1422e4080)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14599be20());
    }
    return (uint64_t)v1;
}

uint64_t sub_14599be20(void)
{
    return sub_14599be30();
}

uint64_t sub_14599be30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685f668));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685f668)), ((uint64_t)(sub_140a982a0)));
        *(uint64_u *)&g_14685f62b = sub_14599be80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14159d770());
    }
    return (uint64_t)v1;
}

uint64_t sub_14599be80(void)
{
    return sub_14599be90();
}

uint64_t sub_14599be90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685b528));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685b528)), ((uint64_t)(sub_1422f81a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1421bdcf0)), ((uint64_t)(sub_1421bdd20)), ((uint64_t)(sub_1422f81b0)));
        *(uint64_u *)&g_14685b425 = sub_14599bf00();
        *(uint64_u *)&g_14685b4a9 = sub_141752510();
    }
    return (uint64_t)v1;
}

uint64_t sub_14599bf00(void)
{
    return sub_14599bf10();
}

uint64_t sub_14599bf10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685e498));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685e498)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f6acc0)), ((uint64_t)(sub_1422ebec0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141c9bb00());
    }
    return (uint64_t)v1;
}
