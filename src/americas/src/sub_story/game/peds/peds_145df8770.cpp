#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145df8770.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14430e9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14430ea40.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/peds/peds_1458c29b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e09bc0.h"

uint64_t sub_145df8770(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cbf558;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cbf558, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14430e9c0, sub_145e09bc0, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458c29b0());
    }
    return (uint64_t)v1;
}
