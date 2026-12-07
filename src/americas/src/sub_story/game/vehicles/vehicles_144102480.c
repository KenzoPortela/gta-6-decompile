#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144102480.h"
#include "americas/src/sub_story/game/camera/camera_1440fc770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144107a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814060.h"

void sub_144102480(uint64_t a1)
{
    struct s_144102480_32 *v1;

    v1 = (struct s_144102480_32 *)sub_145814060(a1);
    v1->f0x38_64 = (uint64_t)sub_144107a00;
    v1->f0x78_32 = 0x2e76c037;
    return;
}
