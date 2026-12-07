#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145d8d3c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_140d0bea0.h"
#include "americas/src/sub_story/game/control/control_140d0bf00.h"
#include "americas/src/sub_story/game/streaming/streaming_14379fdd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d77f0.h"
#include "americas/src/sub_story/game/network/network_1459a0be0.h"

uint64_t sub_145d8d3c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbd1e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbd1e0)), ((uint64_t)(sub_140d0bea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14379fdd0)), ((uint64_t)(sub_1458d77f0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459a0c40());
    }
    return (uint64_t)v1;
}
