#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141729540.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_141729540(void)
{
    return sub_141729550();
}

struct class_14659e650 *sub_141729550(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469c3fe8;
    if (v1 == NULL) {
        return sub_140c884b0(&g_1469c3fe8, sub_1407b9740);
    }
    return v1;
}
