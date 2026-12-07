#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d6e840.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/stats/stats_1407e1580.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_143632e50.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_1458167b0.h"
#include "americas/src/sub_story/game/audio/audio_1458167c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458a89e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458dd760.h"
#include "americas/src/sub_story/game/task/ai_145a67410.h"

uint64_t sub_145d6e840(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b71b08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b71b08)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143633000)), ((uint64_t)(sub_145a67410)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b71a13 = sub_1458a89e0();
        *(uint64_u *)&g_146b71a6f = sub_1458167b0();
        *(uint64_u *)&g_146b71acb = sub_1458167c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458dd760());
    }
    return (uint64_t)v1;
}
