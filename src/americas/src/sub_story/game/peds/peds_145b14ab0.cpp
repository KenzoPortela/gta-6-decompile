#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b14ab0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237fcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/task/ai_142dd28c0.h"
#include "americas/src/sub_story/game/task/ai_142dd2960.h"
#include "americas/src/sub_story/game/peds/peds_145819020.h"
#include "americas/src/sub_story/game/peds/peds_1458c0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"

uint64_t sub_145b14ab0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a25c58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a25c58)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d10140)), ((uint64_t)(sub_142dd28c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a25bdb = sub_145b14b20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458c0f30());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b14b20(void)
{
    return sub_145b14b30();
}

uint64_t sub_145b14b30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a25b90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a25b90)), ((uint64_t)(sub_142dd2960)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2e40)), ((uint64_t)(sub_145cad2d0)), ((uint64_t)(sub_14237fcc0)));
        *(uint64_u *)&g_146a25af9 = sub_140435740();
        *(uint64_u *)&g_146a25b55 = sub_1458c0f30();
    }
    return (uint64_t)v1;
}
