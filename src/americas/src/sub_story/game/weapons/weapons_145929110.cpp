#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145929110.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bb6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c3f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c3f80.h"
#include "americas/src/sub_story/game/streaming/streaming_1432c6670.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/frontend/frontend_145ed82a0.h"

uint64_t sub_145929110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b02268));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b02268)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c6670)), ((uint64_t)(sub_145ed82a0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146b0214d = sub_145929190();
        *(uint64_u *)&g_146b021e9 = sub_145929190();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417bb6c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145929190(void)
{
    return sub_1459291a0();
}

uint64_t sub_1459291a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b04398));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b04398)), ((uint64_t)(sub_1432c3f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c3f80)), ((uint64_t)(sub_1432c3fb0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
