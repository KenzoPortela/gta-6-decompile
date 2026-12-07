#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145868ed0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_145868ed0(void)
{
    return sub_145868ee0();
}

struct class_14659e650 *sub_145868ee0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b09cc0;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146b09cc0, sub_1408cefd0);
    }
    return v1;
}
