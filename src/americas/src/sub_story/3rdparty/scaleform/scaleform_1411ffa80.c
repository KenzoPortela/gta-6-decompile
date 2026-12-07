#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffa80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_1411ffa80(void)
{
    return sub_1411ffa90();
}

struct class_14659e650 *sub_1411ffa90(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cd8e18;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146cd8e18, sub_1407e13d0);
    }
    return v1;
}
