#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419864a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_1419864a0(void)
{
    return sub_1419864b0();
}

struct class_14659e650 *sub_1419864b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ac9428;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146ac9428, sub_1407b9740);
    }
    return v1;
}
