#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420f4590.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"

int8_t sub_1420f4590(void)
{
    bool v1;

    sub_144ec8b40();
    v1 = *(uint32_u *)(sub_1451cc760() + 16) == 4;
    return v1;
}
