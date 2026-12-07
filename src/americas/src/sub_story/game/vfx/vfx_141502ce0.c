#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141502ce0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_140c99360.h"

uint64_t sub_141502ce0(void)
{
    return sub_141502cf0();
}

struct class_14659e650 *sub_141502cf0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a119b0;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146a119b0, sub_140c99360);
    }
    return v1;
}
