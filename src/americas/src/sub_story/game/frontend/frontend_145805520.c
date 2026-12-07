#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145805520.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/camera/camera_1430c5030.h"

uint64_t sub_145805520(struct s_145805520_0 *a1)
{
    uint64_t v1;

    sub_1401bd0b0((void *)a1 + 136);
    v1 = sub_1401bd0b0((void *)a1 + 160);
    a1->f0xd0_8 = a1->f0xd0_8 & 0xfc;
    return v1;
}
