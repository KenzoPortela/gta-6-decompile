#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c2fd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_140d0bea0.h"

uint64_t sub_1415c2fd0(void)
{
    return sub_1415c2fe0();
}

struct class_14659e650 *sub_1415c2fe0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b66aa0;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146b66aa0, sub_140d0bea0);
    }
    return v1;
}
