#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580fb80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4ce0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_142efb440.h"
#include "americas/src/sub_story/game/audio/audio_14580fc10.h"
#include "americas/src/sub_story/game/audio/audio_145823870.h"

uint64_t sub_14580fb80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a6cff0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a6cff0)), ((uint64_t)(sub_1403b4ce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145823870)), ((uint64_t)(sub_142efb440)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a6cefb = sub_140435740();
        *(uint64_u *)&g_146a6cf57 = sub_14580fc10();
        *(uint64_u *)&g_146a6cfb3 = sub_14580fc10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14580fc10());
    }
    return (uint64_t)v1;
}
