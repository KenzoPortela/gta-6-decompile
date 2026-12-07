#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145afe3e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1414d47c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bf420.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bf430.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3080.h"
#include "americas/src/sub_story/game/audio/audio_1458abeb0.h"
#include "americas/src/sub_story/game/audio/audio_1458fa5f0.h"

uint64_t sub_145afe3e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146855130));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146855130)), ((uint64_t)(class_1461a23b0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422bf430)), ((uint64_t)(sub_1422bf460)), ((uint64_t)(sub_1422bf470)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145afe440());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afe440(void)
{
    return sub_145afe450();
}

uint64_t sub_145afe450(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146854718));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146854718)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1414d47c0)), ((uint64_t)(sub_1422c3080)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468546d9 = sub_1458fa7e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458abeb0());
    }
    return (uint64_t)v1;
}
