#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc3c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_140fe4630.h"
#include "americas/src/sub_story/game/network/network_1419211a0.h"
#include "americas/src/sub_story/game/control/control_14224b280.h"
#include "americas/src/sub_story/game/frontend/frontend_142a48ff0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a49020.h"
#include "americas/src/sub_story/game/network/network_14597cfc0.h"

uint64_t sub_145cdc3c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146970288));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146970288)), ((uint64_t)(sub_140fe4630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1419211a0)), ((uint64_t)(sub_142a48ff0)), ((uint64_t)(sub_14224b2c0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14597d090());
    }
    return (uint64_t)v1;
}
