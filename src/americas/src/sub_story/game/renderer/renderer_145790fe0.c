#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145790fe0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_142257300.h"

uint64_t sub_145790fe0(void)
{
    return sub_145790ff0();
}

struct class_14659e650 *sub_145790ff0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146969710;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return v1;
    }
    return sub_140c884b0(&g_146969710, sub_1407e13d0);
}
