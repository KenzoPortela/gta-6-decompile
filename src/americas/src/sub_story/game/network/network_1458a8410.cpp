#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458a8410.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/scene/scene_142645380.h"
#include "americas/src/sub_story/game/task/ai_142645390.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/scene/scene_1458182e0.h"
#include "americas/src/sub_story/game/audio/audio_1458f3ef0.h"
#include "americas/src/sub_story/game/system/system_145ba7b40.h"

uint64_t sub_1458a8410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd1060));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd1060)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ba7b40)), ((uint64_t)(sub_142645380)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468e7e41 = sub_1458a84e0();
        *(uint64_u *)&g_1468e7e9d = sub_1458a84e0();
        *(uint64_u *)&g_1468e7ef9 = sub_1458a84e0();
        *(uint64_u *)&g_1468e7f55 = sub_1458a84e0();
        *(uint64_u *)&g_1468e7fb1 = sub_1458a84e0();
        *(uint64_u *)&g_1468e800d = sub_1458a84e0();
        *(uint64_u *)&g_1468e8069 = sub_1458a84e0();
        *(uint64_u *)&g_1468e80c5 = sub_1458f3ef0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458a84e0(void)
{
    return sub_1458a84f0();
}

uint64_t sub_1458a84f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468e7dd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468e7dd0)), ((uint64_t)(sub_142645390)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
