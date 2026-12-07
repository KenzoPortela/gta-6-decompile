#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d6e730.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5060.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a60.h"
#include "americas/src/sub_story/game/task/ai_14363add0.h"
#include "americas/src/sub_story/game/camera/camera_14363ae30.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458dd760.h"
#include "americas/src/sub_story/game/task/ai_145a67460.h"

uint64_t sub_145d6e730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b713b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b713b8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14363add0)), ((uint64_t)(sub_145a67460)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b711a9 = sub_1410c5060();
        *(uint64_u *)&g_146b71245 = sub_1410c5060();
        *(uint64_u *)&g_146b712e1 = sub_1410c5060();
        *(uint64_u *)&g_146b7137d = sub_1416d8a60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458dd760());
    }
    return (uint64_t)v1;
}
