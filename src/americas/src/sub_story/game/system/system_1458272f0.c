#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1458272f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_140fe4630.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"

uint64_t sub_1458272f0(void)
{
    return sub_145827300();
}

struct class_14659e650 *sub_145827300(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bc8a50;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146bc8a50, sub_140fe4630);
    }
    return v1;
}
