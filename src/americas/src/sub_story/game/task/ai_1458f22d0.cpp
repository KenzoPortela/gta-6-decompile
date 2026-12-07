#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1458f22d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140f698a0.h"
#include "americas/src/sub_story/game/audio/audio_14179e8d0.h"
#include "americas/src/sub_story/game/scene/scene_143e2f740.h"
#include "americas/src/sub_story/game/scene/scene_143e2f750.h"
#include "americas/src/sub_story/game/scene/scene_143e2f780.h"
#include "americas/src/sub_story/game/scene/scene_143e2f820.h"
#include "americas/src/sub_story/game/scene/scene_143e2f830.h"
#include "americas/src/sub_story/game/scene/scene_143e2f860.h"
#include "americas/src/sub_story/game/scene/scene_143e2f870.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc0cc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc0cf0.h"

uint64_t sub_1458f22d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c41b30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c41b30)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145dc0cc0)), ((uint64_t)(sub_145dc0cf0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c41809 = sub_1458f2350();
        *(uint64_u *)&g_146c41ab1 = sub_1458f2360();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179e8d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f2350(void)
{
    return sub_1458f2370();
}

uint64_t sub_1458f2360(void)
{
    return sub_1458f23c0();
}

uint64_t sub_1458f2370(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c41108));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c41108)), ((uint64_t)(sub_143e2f820)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2f830)), ((uint64_t)(sub_143e2f860)), ((uint64_t)(sub_143e2f870)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f23c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c41770));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c41770)), ((uint64_t)(sub_143e2f740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2f750)), ((uint64_t)(sub_143e2f780)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
