#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa3320.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14238f190.h"
#include "americas/src/sub_story/game/streaming/streaming_14238f1d0.h"
#include "americas/src/sub_story/game/scene/scene_14238f200.h"
#include "americas/src/sub_story/game/scene/scene_14238f230.h"
#include "americas/src/sub_story/game/streaming/streaming_14238f240.h"
#include "americas/src/sub_story/game/streaming/streaming_14238f270.h"
#include "americas/src/sub_story/game/scene/scene_14238f280.h"
#include "americas/src/sub_story/game/system/system_145eaf250.h"

uint64_t sub_145aa3320(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ade900));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ade900)), ((uint64_t)(sub_145eaf250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238f190)), ((uint64_t)(sub_14238f1d0)), ((uint64_t)(sub_14238f200)));
        *(uint64_u *)&g_14687376b = sub_145aa3380();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa3380(void)
{
    return sub_145aa3390();
}

uint64_t sub_145aa3390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146873720));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146873720)), ((uint64_t)(sub_14238f230)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238f240)), ((uint64_t)(sub_14238f270)), ((uint64_t)(sub_14238f280)));
    }
    return (uint64_t)v1;
}
