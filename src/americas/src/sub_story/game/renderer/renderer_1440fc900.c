#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440fc900.h"
#include "americas/src/sub_story/game/camera/camera_1440fc770.h"
#include "americas/src/sub_story/game/peds/peds_1441142d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457907c0.h"

void sub_1440fc900(uint64_t a1)
{
    struct s_1440fc900_32 *v1;

    v1 = (struct s_1440fc900_32 *)sub_1457907c0(a1);
    v1->f0x38_64 = (uint64_t)sub_1441142d0;
    v1->f0x78_32 = 0x1a4e15d7;
    return;
}
