#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141731da0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_141731da0(void)
{
    return sub_141731db0();
}

struct class_14659e650 *sub_141731db0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a72500;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146a72500, sub_140a982a0);
    }
    return v1;
}
