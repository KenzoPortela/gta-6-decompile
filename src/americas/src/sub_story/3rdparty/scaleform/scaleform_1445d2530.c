#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d2530.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

uint64_t sub_1445d2530(struct s_1445d2530_0 *a1, uint32_t a2)
{
    struct s_1445d2530_32 *v1;
    uint32_t v2;

    v1 = (struct s_1445d2530_32 *)a1->f0xe0_64;
    v2 = (uint32_t)v1->f0x143_8 << 24;
    v1->f0x140_32 = (a2 & 0xffffff) | v2;
    return ((uint64_t (*)(FD_ANYARGS))sub_140eb5080)(a1, (uint8_t)a2, (uint8_t)v2);
}
