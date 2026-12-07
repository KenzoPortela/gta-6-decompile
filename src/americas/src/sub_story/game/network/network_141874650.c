#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141874650.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_141874650(void)
{
    return sub_141874660();
}

struct class_14659e650 *sub_141874660(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a4f708;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146a4f708, sub_1407b9740);
    }
    return v1;
}
