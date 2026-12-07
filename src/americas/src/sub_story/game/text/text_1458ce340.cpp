#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458ce340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_143337240.h"

uint64_t sub_1458ce340(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0f450));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0f450)), ((uint64_t)(sub_143338170)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143338180)), ((uint64_t)(sub_1433381b0)), ((uint64_t)(sub_1433381c0)));
        *(uint64_u *)&g_146b0f33a = sub_1458ce3b0();
        *(uint64_u *)&g_146b0f3d6 = sub_1458ce3c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ce3b0(void)
{
    return sub_1458ce340();
}

uint64_t sub_1458ce3c0(void)
{
    return sub_1458ce3d0();
}

uint64_t sub_1458ce3d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0f1f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0f1f8)), ((uint64_t)(sub_143338240)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143338250)), ((uint64_t)(sub_1433382c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
