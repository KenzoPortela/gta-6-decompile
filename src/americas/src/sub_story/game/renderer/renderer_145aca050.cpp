#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aca050.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/peds/peds_1409aeb10.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142078fe0.h"
#include "americas/src/sub_story/game/system/system_143b56d80.h"
#include "americas/src/sub_story/game/audio/audio_143b56ed0.h"
#include "americas/src/sub_story/game/audio/audio_143b56ee0.h"
#include "americas/src/sub_story/game/audio/audio_143b56f10.h"
#include "americas/src/sub_story/game/renderer/renderer_14589c9f0.h"

uint64_t sub_145aca050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c116c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c116c8)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142078fe0)), ((uint64_t)(sub_143b56d80)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c1164b = sub_145aca0c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14589cae0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145aca0c0(void)
{
    return sub_145aca0d0();
}

uint64_t sub_145aca0d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c115f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c115f8)), ((uint64_t)(sub_143b56ed0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b56ee0)), ((uint64_t)(sub_143b56f10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
