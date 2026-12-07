#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7d8c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141414230.h"
#include "americas/src/sub_story/game/audio/audio_14179e8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e293e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29480.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29490.h"
#include "americas/src/sub_story/game/frontend/frontend_143e294c0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e294d0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e294e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29510.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/text/text_1459c1bd0.h"
#include "americas/src/sub_story/game/task/ai_145a63ad0.h"

uint64_t sub_145a7d8c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4d6b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4d6b0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e293e0)), ((uint64_t)(sub_145a63ad0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c4d5bf = sub_145a7d950();
        *(uint64_u *)&g_146c4d61b = sub_145a7d960();
        *(uint64_u *)&g_146c4d677 = sub_1459c1c50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179e8d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a7d950(void)
{
    return sub_145a7d970();
}

uint64_t sub_145a7d960(void)
{
    return sub_145a7d9c0();
}

uint64_t sub_145a7d970(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4d320));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4d320)), ((uint64_t)(sub_143e294d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e294e0)), ((uint64_t)(sub_143e29510)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a7d9c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4d550));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4d550)), ((uint64_t)(sub_143e29480)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e29490)), ((uint64_t)(sub_143e294c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
