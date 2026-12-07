#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420f2760.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83b10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"

void sub_1420f2760(struct s_1420f2760_0 *a1)
{
    struct s_140004b40_0 *v1;

    v1 = (struct s_140004b40_0 *)a1->f0x20_64;
    sub_140004b40(v1);
    sub_14527df40(a1->f0x18_64, a1->f0x29_8, a1->f0x14_32);
    a1->f0x14_32 = 0;
    sub_144d9dab0(v1); return;
}
