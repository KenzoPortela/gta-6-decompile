#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4790.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dcd90.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dcda0.h"

uint64_t sub_145cd4790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146947138));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146947138)), ((uint64_t)(sub_1428dcd90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428dcda0)), ((uint64_t)(sub_1428dcdd0)), ((uint64_t)(sub_1428dcde0)));
    }
    return (uint64_t)v1;
}
