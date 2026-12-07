#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a4c20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"

uint64_t sub_1458a4c20(void)
{
    return sub_1458a4c30();
}

struct class_14659e650 *sub_1458a4c30(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146de9a00;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146de9a00, sub_1458178e0);
    }
    return v1;
}
