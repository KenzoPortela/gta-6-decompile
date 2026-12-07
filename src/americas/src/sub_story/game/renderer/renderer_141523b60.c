#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141523b60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5d10.h"

uint64_t sub_141523b60(void)
{
    return sub_141523b70();
}

struct class_14659e650 *sub_141523b70(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b1edd0;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146b1edd0, sub_144fc5d10);
    }
    return v1;
}
