#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440ff170.h"
#include "americas/src/sub_story/game/camera/camera_1440fc770.h"
#include "americas/src/sub_story/game/peds/peds_144110290.h"
#include "americas/src/sub_story/game/system/system_145827b00.h"

void sub_1440ff170(uint64_t a1)
{
    struct s_1440ff170_32 *v1;

    v1 = (struct s_1440ff170_32 *)sub_145827b00(a1);
    v1->f0x38_64 = (uint64_t)sub_144110290;
    v1->f0x78_32 = 0xd95dd943;
    return;
}
