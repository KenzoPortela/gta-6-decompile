#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145ce5f00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad5fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cfea0.h"
#include "americas/src/sub_story/game/physics/physics_1458e43e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ec1480.h"

uint64_t sub_145ce5f00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146995d08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146995d08)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad5fa0)), ((uint64_t)(sub_145ec1480)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146995c8f = sub_1458e4470();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457cfea0());
    }
    return (uint64_t)v1;
}
