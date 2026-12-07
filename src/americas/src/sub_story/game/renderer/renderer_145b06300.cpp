#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b06300.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_143b5cb00.h"
#include "americas/src/sub_story/game/audio/audio_143b5d060.h"
#include "americas/src/sub_story/game/renderer/renderer_14589c9f0.h"
#include "americas/src/sub_story/game/scene/scene_145da1b70.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef8f90.h"

uint64_t sub_145b06300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c10c18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c10c18)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145da1b70)), ((uint64_t)(sub_143b5cb00)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c10ba0 = sub_145b06370();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14589cae0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b06370(void)
{
    return sub_145b06380();
}

uint64_t sub_145b06380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c10b18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c10b18)), ((uint64_t)(sub_143b5d060)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256ec80)), ((uint64_t)(sub_145ef8f90)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2, (uint64_t)(144), (uint64_t)(sub_140004380));
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}
