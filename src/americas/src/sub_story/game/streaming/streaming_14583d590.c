#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d590.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_140d0bea0.h"

uint64_t sub_14583d590(void)
{
    return sub_14583d5a0();
}

struct class_14659e650 *sub_14583d5a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bbcf58;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146bbcf58, sub_140d0bea0);
    }
    return v1;
}
