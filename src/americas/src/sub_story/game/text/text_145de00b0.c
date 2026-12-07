#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de00b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1440339a0.h"

struct class_14659e650 *sub_145de00b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c6fee8;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return v1;
    }
    return sub_140c884b0(&g_146c6fee8, sub_1440339a0);
}
