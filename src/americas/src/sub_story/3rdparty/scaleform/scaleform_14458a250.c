#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a250.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"

void sub_14458a250(struct s_14515ba70_0 *a1)
{
    struct s_14458a250_32 *v1;

    v1 = (struct s_14458a250_32 *)sub_14515ba70(a1, 0x100000);
    sub_140d46430((void *)v1 + 64, 6);
    v1->f0xb_8 = v1->f0xb_8 & 0xef;
    return;
}
