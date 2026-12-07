#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145885c60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_145885c60(void)
{
    return sub_145885c70();
}

struct class_14659e650 *sub_145885c70(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b62358;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146b62358, sub_1407e13d0);
    }
    return v1;
}
