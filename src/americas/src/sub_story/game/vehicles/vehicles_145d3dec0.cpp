#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3dec0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c1030.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c1060.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14593ba00.h"

uint64_t sub_145d3dec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad3a58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad3a58)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c1030)), ((uint64_t)(sub_14593ba00)), ((uint64_t)(sub_1457980f0)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146ad3a37, 0x93d04de2, 0, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1418baaa0());
    }
    return (uint64_t)v1;
}
