#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dbd60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_1415dbd60(void)
{
    return sub_1415dbd70();
}

struct class_14659e650 *sub_1415dbd70(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b73930;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146b73930, sub_1408cefd0);
    }
    return v1;
}
