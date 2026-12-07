#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14198d4a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14198d500.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

struct s_14198d4a0_0 *sub_14198d4a0(struct s_14198d4a0_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x14_64 = 0x3fffff00000000;
    sub_140004b40(&g_149df78b0);
    a1->f0x0_64 = 0;
    a1->f0x1c_32 = 1;
    sub_14198d500(a1, 1);
    sub_144d9dab0(&g_149df78b0);
    return a1;
}
