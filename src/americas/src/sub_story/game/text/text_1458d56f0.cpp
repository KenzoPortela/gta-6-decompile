#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d56f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/peds/peds_14179ef70.h"
#include "americas/src/sub_story/game/audio/audio_14461a220.h"
#include "americas/src/sub_story/game/network/network_14461a230.h"
#include "americas/src/sub_story/game/network/network_14461a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14461a270.h"
#include "americas/src/sub_story/game/audio/audio_14461a2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14461a2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14461a2f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69800.h"

uint64_t sub_1458d56f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d35028));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d35028)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14461a270)), ((uint64_t)(sub_145b69800)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d34959 = sub_1458d5790();
        *(uint64_u *)&g_146d349b5 = sub_1458d5790();
        *(uint64_u *)&g_146d34b59 = sub_1458d5780();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179ef70());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d5780(void)
{
    return sub_1458d57a0();
}

uint64_t sub_1458d5790(void)
{
    return sub_1458d57f0();
}

uint64_t sub_1458d57a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d351b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d351b8)), ((uint64_t)(sub_14461a220)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14461a230)), ((uint64_t)(sub_14461a260)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d57f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d34888));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d34888)), ((uint64_t)(sub_14461a2b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14461a2c0)), ((uint64_t)(sub_14461a2f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
