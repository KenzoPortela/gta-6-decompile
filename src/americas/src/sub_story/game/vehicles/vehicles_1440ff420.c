#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440ff420.h"
#include "americas/src/sub_story/game/camera/camera_1440fc770.h"
#include "americas/src/sub_story/game/stats/stats_14410ff50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814090.h"

void sub_1440ff420(uint64_t a1)
{
    struct s_1440ff420_32 *v1;

    v1 = (struct s_1440ff420_32 *)sub_145814090(a1);
    v1->f0x38_64 = (uint64_t)sub_14410ff50;
    v1->f0x78_32 = 0x9c8adaf1;
    return;
}
