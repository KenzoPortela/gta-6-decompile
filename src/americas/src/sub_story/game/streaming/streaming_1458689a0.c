#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458689a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_1458689a0(void)
{
    return sub_1458689b0();
}

struct class_14659e650 *sub_1458689b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146965350;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146965350, sub_140a64340);
    }
    return v1;
}
