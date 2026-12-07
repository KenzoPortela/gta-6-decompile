#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598c870.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1417b0b10.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/task/InteriorCover.h"
#include "americas/src/sub_story/game/task/ai_143453d30.h"
#include "americas/src/sub_story/game/animation/animation_1435347f0.h"
#include "americas/src/sub_story/game/animation/animation_143534890.h"
#include "americas/src/sub_story/game/animation/animation_1435348c0.h"
#include "americas/src/sub_story/game/animation/animation_143534940.h"
#include "americas/src/sub_story/game/frontend/frontend_1435382b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145eddcb0.h"

uint64_t sub_14598c870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b435f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b435f8)), ((uint64_t)(sub_145eddcb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_1435347f0)));
        *(uint64_u *)&g_146b434dd = sub_14598c8e0();
        *(uint64_u *)&g_146b43579 = sub_14598c8f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14598c8e0(void)
{
    return sub_14598c900();
}

uint64_t sub_14598c8f0(void)
{
    return sub_14598c990();
}

uint64_t sub_14598c900(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cee230));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cee230)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1435348c0)), ((uint64_t)(sub_143534940)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14598c960());
    }
    return (uint64_t)v1;
}

uint64_t sub_14598c960(void)
{
    return ((uint64_t)(sub_14598c970()));
}

struct class_14659e650 *sub_14598c970(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d77508));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d77508)), ((uint64_t)(sub_140a64340)));
    }
    return v1;
}

uint64_t sub_14598c990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d775b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d775b0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143534890)), ((uint64_t)(sub_1417b0b10)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14598c960());
    }
    return (uint64_t)v1;
}
