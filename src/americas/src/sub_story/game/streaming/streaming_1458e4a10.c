#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4a10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448ce460.h"
#include "americas/src/sub_story/game/frontend/frontend_145886bd0.h"

uint64_t sub_1458e4a10(void)
{
    return sub_1458e4a20();
}

uint64_t sub_1458e4a20(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d8a7b8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d8a7b8, sub_140a64340);
        *(uint64_u *)&g_146d8a779 = sub_145886bd0();
    }
    return (uint64_t)v1;
}
