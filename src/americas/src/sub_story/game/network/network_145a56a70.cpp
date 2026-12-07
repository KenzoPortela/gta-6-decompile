#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a56a70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/script/script_1429400e0.h"
#include "americas/src/sub_story/game/script/script_1429400f0.h"
#include "americas/src/sub_story/game/script/script_142940170.h"
#include "americas/src/sub_story/game/script/script_1429401d0.h"
#include "americas/src/sub_story/game/script/script_1429401e0.h"
#include "americas/src/sub_story/game/script/script_142940270.h"
#include "americas/src/sub_story/game/script/script_1429402e0.h"
#include "americas/src/sub_story/game/script/script_1429402f0.h"

uint64_t sub_145a56a70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694b050));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694b050)), ((uint64_t)(sub_1429400e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429400f0)), ((uint64_t)(sub_142940170)), ((uint64_t)(sub_1422a4670)));
        *(uint64_u *)&g_14694af05 = sub_145a56ae0();
        *(uint64_u *)&g_14694afa1 = sub_145a56af0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a56ae0(void)
{
    return sub_145a56b00();
}

uint64_t sub_145a56af0(void)
{
    return sub_145a56b50();
}

uint64_t sub_145a56b00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694ad10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694ad10)), ((uint64_t)(sub_1429402e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429402f0)), ((uint64_t)(sub_142940320)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a56b50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694ae80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694ae80)), ((uint64_t)(sub_1429401d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429401e0)), ((uint64_t)(sub_142940270)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
