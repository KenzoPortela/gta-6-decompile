#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b37450.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/peds/peds_14179ef70.h"
#include "americas/src/sub_story/game/network/network_144619ee0.h"
#include "americas/src/sub_story/game/audio/audio_144619f20.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_1458bdaf0.h"
#include "americas/src/sub_story/game/text/text_1458d56f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145976a60.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eec20.h"
#include "americas/src/sub_story/game/network/network_145ab5b10.h"
#include "americas/src/sub_story/game/task/ai_145f283a0.h"

uint64_t sub_145b37450(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d396f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d396f8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144619ee0)), ((uint64_t)(sub_145ab5b10)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d39184 = sub_1458d5780();
        *(uint64_u *)&g_146d394a0 = sub_1458bdb00();
        *(uint64_u *)&g_146d395ac = sub_1458bdaf0();
        *(uint64_u *)&g_146d39608 = sub_145976b60();
        *(uint64_u *)&g_146d39664 = sub_145b37500();
        *(uint64_u *)&g_146d396c0 = sub_1459eed20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179ef70());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b37500(void)
{
    return sub_145b37510();
}

uint64_t sub_145b37510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d38df0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d38df0)), ((uint64_t)(sub_145f283a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144619f20)), ((uint64_t)(sub_144619f50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
