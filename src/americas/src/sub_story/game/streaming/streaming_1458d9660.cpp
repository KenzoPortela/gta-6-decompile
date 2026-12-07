#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d9660.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1403b4ce0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1427efca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f1ba0.h"

uint64_t sub_1458d9660(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469168f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469168f0)), ((uint64_t)(class_1462eb9d0__vf15)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d96a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d96a0(void)
{
    return ((uint64_t)(sub_1458d96b0()));
}

struct class_14659e650 *sub_1458d96b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146977cf8));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146977cf8)), ((uint64_t)(sub_1403b4ce0)));
    }
    return v1;
}
