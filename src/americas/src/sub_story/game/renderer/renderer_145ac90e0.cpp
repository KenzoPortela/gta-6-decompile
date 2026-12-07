#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac90e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c86e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c8710.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c8fc0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/streaming/streaming_145a11f00.h"

uint64_t sub_145ac90e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146afe558;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146afe558, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1432c86e0, sub_145a11f00, sub_1457e6b20);
        *(uint64_u *)&g_146afe44f = sub_145ac9150();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac9150(void)
{
    return sub_145ac9160();
}

uint64_t sub_145ac9160(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146afe350;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146afe350, sub_1432c8fc0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14224a8a0, sub_141fa9230, sub_140004380);
    }
    return (uint64_t)v1;
}
