#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145827460.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_145827460(void)
{
    return sub_145827470();
}

struct class_14659e650 *sub_145827470(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b7e3b0;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146b7e3b0, sub_1407b9740);
    }
    return v1;
}
