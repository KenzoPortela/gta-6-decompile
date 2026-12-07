#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45dc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e2ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e2f10.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/text/text_1458c9330.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed96d0.h"

uint64_t sub_145d45dc0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ae3c88;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ae3c88, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1432e2ce0, sub_145ed96d0, sub_1457e6b20);
        *(uint64_u *)&g_146ae3c0d = sub_1458c9330();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}
