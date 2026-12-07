#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145805500.h"
#include "americas/src/sub_story/game/camera/camera_1430c5030.h"
#include "americas/src/sub_story/game/frontend/frontend_145805520.h"

uint64_t sub_145805500(struct s_145805500_0 *a1)
{
    uint64_t v1;

    v1 = sub_145805520(a1);
    a1->f0xd0_8 = a1->f0xd0_8 & 0xf3;
    return v1;
}
