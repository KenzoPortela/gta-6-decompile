#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d4aeb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bb6c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c71e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c7260.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/task/ai_1459228b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed84b0.h"

uint64_t sub_145d4aeb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b00650));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b00650)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c71e0)), ((uint64_t)(sub_145ed84b0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146b00535 = sub_145922c00();
        *(uint64_u *)&g_146b005d1 = sub_145922980();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417bb6c0());
    }
    return (uint64_t)v1;
}
