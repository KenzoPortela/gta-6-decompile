#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ded880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/control/control_140c1de80.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

int8_t sub_145ded880(struct s_145ded880_0 *a1)
{
    struct s_1452cda60_0 *v1;
    struct s_1452cda60_1 *v2;

    a1->f0x84_32 = *(uint32_u *)&g_14abbef40;
    sub_140c1deb0(a1);
    v1 = (struct s_1452cda60_0 *)a1->f0x48_64;
    v2 = (struct s_1452cda60_1 *)sub_1452cda10(a1->f0x40_64);
    return sub_1452cda60(v1, v2, 1, 1);
}
