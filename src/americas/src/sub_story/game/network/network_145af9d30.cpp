#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af9d30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/peds/peds_14179ef70.h"
#include "americas/src/sub_story/game/network/network_144619890.h"
#include "americas/src/sub_story/game/audio/audio_144619a70.h"
#include "americas/src/sub_story/game/audio/audio_144619a80.h"
#include "americas/src/sub_story/game/text/text_1458d56f0.h"

uint64_t sub_145af9d30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d3d6a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d3d6a0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144619890)), ((uint64_t)(sub_1446198c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d3cdab = sub_145af9db0();
        *(uint64_u *)&g_146d3d4ff = sub_1458d5780();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179ef70());
    }
    return (uint64_t)v1;
}

uint64_t sub_145af9db0(void)
{
    return sub_145af9dc0();
}

uint64_t sub_145af9dc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d3cc58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d3cc58)), ((uint64_t)(sub_144619a70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144619a80)), ((uint64_t)(sub_144619ab0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
