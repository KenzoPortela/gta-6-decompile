#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1459c1bd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_14179e8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29520.h"
#include "americas/src/sub_story/game/frontend/frontend_143e295b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e295c0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e295f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29600.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29610.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29640.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3e320.h"

uint64_t sub_1459c1bd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4cfd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4cfd8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e29520)), ((uint64_t)(sub_145a3e320)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c4cf3f = sub_1459c1c50();
        *(uint64_u *)&g_146c4cf9b = sub_1459c1c60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179e8d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c1c50(void)
{
    return sub_1459c1c70();
}

uint64_t sub_1459c1c60(void)
{
    return sub_1459c1cc0();
}

uint64_t sub_1459c1c70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4cb50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4cb50)), ((uint64_t)(sub_143e29600)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e29610)), ((uint64_t)(sub_143e29640)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c1cc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4cc38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4cc38)), ((uint64_t)(sub_143e295b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e295c0)), ((uint64_t)(sub_143e295f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
