#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145834250.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_145834250(void)
{
    return sub_145834270();
}

struct class_14659e650 *sub_145834260(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146deefb8;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146deefb8, sub_140a64340);
    }
    return v1;
}

struct class_14659e650 *sub_145834270(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146deed38;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146deed38, sub_140a64340);
    }
    return v1;
}
