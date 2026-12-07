#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14212a520.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140071900.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"

void sub_14212a520(struct s_14212a520_0 *a1, struct s_14212a520_1 *a2, struct s_1404590d0_1 *a3, struct s_140459120_1 *a4)
{
    uint128_t v1;

    v1 = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 28) = *(uint128_u *)((void *)a2 + 12);
    *(uint128_u *)((void *)a1 + 16) = v1;
    a1->f0x2c_32 = a2->f0x1c_32;
    a1->f0x34_8 = a2->f0x24_8;
    a1->f0x30_32 = a2->f0x20_32;
    sub_1404590a0(a1->f0x8_64, a3, a4); return;
}
