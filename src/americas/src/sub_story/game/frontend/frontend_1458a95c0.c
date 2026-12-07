#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458a95c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cadf00.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ef740.h"

uint64_t sub_1458a95c0(void)
{
    return sub_1458a95d0();
}

uint64_t sub_1458a95d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146df4140;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146df4140, sub_140a64340);
        *(uint64_u *)&g_146df40a5 = sub_1459ef7a0();
    }
    return (uint64_t)v1;
}
