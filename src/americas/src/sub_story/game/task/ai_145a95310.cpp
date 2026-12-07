#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a95310.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_14097a0f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/renderer/renderer_140acd500.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142382630.h"
#include "americas/src/sub_story/game/frontend/frontend_14317c720.h"
#include "americas/src/sub_story/game/animation/animation_143180c30.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d1d50.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d1e10.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_1457c66b0.h"
#include "americas/src/sub_story/game/task/ai_145886b40.h"
#include "americas/src/sub_story/game/task/ai_1459b3eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae8c10.h"

uint64_t sub_145a95310(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9748));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd9748)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d1d50)), ((uint64_t)(sub_1448d1d80)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d87bc0 = sub_140d859a0();
        *(uint64_u *)&g_146d87c1c = sub_145a95390();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145886b40());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a95390(void)
{
    return sub_145a953a0();
}

uint64_t sub_145a953a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd96b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd96b8)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14317c720)), ((uint64_t)(sub_145ae8c10)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146aba702 = sub_145a95420();
        *(uint64_u *)&g_146aba79e = sub_1459b4080();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c66b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a95420(void)
{
    return sub_145a95430();
}

uint64_t sub_145a95430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aba270));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aba270)), ((uint64_t)(sub_143180c30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142382630)), ((uint64_t)(sub_140acd500)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
