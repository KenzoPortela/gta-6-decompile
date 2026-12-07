#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a97b60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1419fec00.h"
#include "americas/src/sub_story/game/text/text_1422edf50.h"
#include "americas/src/sub_story/game/text/text_1422ee9c0.h"
#include "americas/src/sub_story/game/system/system_1422ee9d0.h"
#include "americas/src/sub_story/game/text/text_1422eea70.h"

uint64_t sub_145a97b60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685d900));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685d900)), ((uint64_t)(class_1461b1340__vf6)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422ee9d0)), ((uint64_t)(sub_1422eea00)), ((uint64_t)(sub_1422edf90)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a97bc0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a97bc0(void)
{
    return sub_145a97bd0();
}

uint64_t sub_145a97bd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685d8e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685d8e0)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1419fec00());
    }
    return (uint64_t)v1;
}
