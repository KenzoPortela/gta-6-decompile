#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440ffb80.h"
#include "americas/src/sub_story/game/camera/camera_1440fc770.h"
#include "americas/src/sub_story/game/renderer/renderer_14410e8d0.h"
#include "americas/src/sub_story/game/task/ai_1457b7fb0.h"

void sub_1440ffb80(uint64_t a1)
{
    struct s_1440ffb80_32 *v1;

    v1 = (struct s_1440ffb80_32 *)sub_1457b7fb0(a1);
    v1->f0x38_64 = (uint64_t)sub_14410e8d0;
    v1->f0x78_32 = 0x22a42130;
    return;
}
