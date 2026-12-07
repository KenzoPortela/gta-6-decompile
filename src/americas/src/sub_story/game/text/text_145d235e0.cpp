#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145d235e0.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/animation/animation_140a64570.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/network/network_1414dc440.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/streaming/streaming_142fce900.h"
#include "americas/src/sub_story/game/text/text_1458cd460.h"
#include "americas/src/sub_story/game/network/network_145906b10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"

uint64_t sub_145d235e0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146a87ec8));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146a87ec8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1414dc440)), ((uint64_t)(sub_142fce900)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a87c55 = sub_1458cdcc0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145906b90());
    }
    return (uint64_t)v1;
}
